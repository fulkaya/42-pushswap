*This project has been created as part of the 42 curriculum by fulkaya, mkangal.*

# Push_swap

## Description

Push_swap is an optimization project focused on data sorting using two stacks and a specific set of operations.

The goal of the project is to sort numbers from smallest to largest with the fewest moves. Therefore, in this project, implemented an Adaptive Sorting Strategy that selects the most efficient method based on the input size and complexity requirements.

Our approach integrates three core algorithms to meet the maximum operation targets defined in the curriculum:

- **Simple Sort:**  Insertion Sort adaptation (O(n²)).

- **Medium Sort:** Chunk-based partitioning (O(n√n)).

- **Complex Sort:** Radix Sort adaptation (O(n log n)).

## Technical Choices & Algorithms

**The reason why these algorithms are preferred:**

> Compared to alternative algorithms we could use, we decided that these algorithms would offer the highest performance at their own complexity level and would yield results with the fewest number of moves.

The program prioritizes input size and "disorder" level (the ratio of elements out of order) to select the optimal algorithm, applying the following logic:

- **Size-Based Priority:** If the stack contains 10 or fewer elements, it defaults to Insertion Sort regardless of disorder. This is because an exceptional behavior has been defined in the insertion algorithm to avoid unnecessary moves for 5 or fewer elements.

- **Adaptive Strategy:** For larger stacks (n > 10), the following strategy is applied:

### 1. **Low Disorder** (disorder < 0.2) - Insertion Sort Adaptation (O(n²))

**Rationale:** When the stack is nearly sorted, simple extraction is the most move-efficient method.

**Mechanism:** The algorithm begins by pushing elements from Stack A to Stack B one by one until only a single element remains in Stack A. During the push-back phase from B to A, we treat Stack A as a sorted list. For each element taken from the top of Stack B, we perform a search for its correct sorted position within Stack A. If the element is larger than the current top of A, it is placed directly; if it belongs elsewhere, we utilize rotations (ra or rra) to shift Stack A until the insertion point is reached. This adapted insertion logic ensures that we maintain a sorted sequence in Stack A at every step, ultimately resulting in a fully ordered stack once Stack B is empty.

### 2. **Medium Disorder** (0.2 <= disorder < 0.5) - Chunk-Based Sort (O(n√n))

**Rationale:** For moderately unsorted data, partitioning into the most efficient number of chunks balances pre-sorting and final assembly.

**Mechanism:** The process begins by determining the number of chunks based on the total input size, then simultaneously splitting each chunk into two layers as elements are pushed chunk by chunk from chunk A to chunk B: elements belonging to the larger half of the current chunk are kept at the top of Stack B, while those in the smaller half are sent to the bottom using a rotate operation (rb). This approach ensures that Stack B is semi-sorted even before the final assembly, significantly reducing the number of rotations required when we eventually identify the largest remaining element in B to push it back to Stack A in a perfectly sorted sequence.

### 3. **High Disorder** (disorder >= 0.5) - Radix Sort adaptation (O(n log n))

**Rationale:** For highly complex data, a bitwise approach guarantees a stable and predictable operation count.

**Mechanism:** The algorithm begins by checking the 0th bit (the least significant bit) of every numbers index's in Stack A; if the bit is **0**, the number is pushed to Stack B, whereas if the bit is **1**, it is rotated to the bottom of Stack A to maintain its relative order. Once a full pass of the stack is completed and all 0 bits are handled, all elements from Stack B are pushed back into Stack A. This cycle then repeats for the 1st bit, the 2nd bit, and so on. The number of iterations is determined by the largest index in the stack; specifically, we find the maximum value's index and calculate how many bits are required to represent it. By the time the algorithm processes the most significant bit of the largest index, the entire stack is guaranteed to be fully sorted in ascending order.

## Instructions

1. **Compilation**

To compile the project, use the provided Makefile: 

```bash
make
```
To recompile the project, use the following command;

```bash
make re
```

To remove the object files from the project, use the following command;

```bash
make clean
```

To remove the object files and program itself from the project, use the following command;

```bash
make fclean
```

2. **Execution**

Run the program with a list of integers:

```bash
./push_swap 42 -8 1 3 -27 5 0 
```

3. **Testing**

To analyze performance metrics (disorder level, operation counts) and verify the result with the **checker_linux**:

```bash
./push_swap --bench $ARG | ./checker_linux $ARG
```
## Team Collaboration & Contributions

Note on Collaboration: While we divided specific modules for organizational purposes, 90% of the project was developed through pair programming. We worked side-by-side to ensure both contributors have a deep understanding of every logic path.

`fulkaya:`

- **Complex Algorithm (Radix Sort):** Designed and implemented the bitwise sorting logic for high-disorder datasets.

- **Medium Algorithm (Chunk Sort):** Developed the chunk partitioning and dual-layer pushing strategy.

- **Input Validation & Control:** Implemented the general argument controls and error handling (handling non-numeric input, duplicates, and integer overflows).

- **Project Documentation:** Authored the technical README, including algorithm justifications and complexity analysis.

`mkangal:`

- **Core Logic & Initialization:** Developed push_swap.c and the logic for stack creation and linked list management.

- **Simple Algorithm (Insertion Sort):** Implemented and optimized the base-case sorting for low disorder datasets.

- **Feature Management:** Developed the flag controls, including the Strategy Checker and Bench Checker functions for performance metrics.

- **Build System:** Architected the project Makefile and handled the overall project structure.

## Resources

[Builtin/authors/dhanam-parekh](https://builtin.com/machine-learning/fastest-sorting-algorithm) for Insertion Algorithm

[Medium/@jamierobertdawson](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a) for Chunk Algorithm

[YouTube/@Sadievrenseker_BK](https://www.youtube.com/@Sadievrenseker_BK) for researching algorithms.

### AI Usage Disclosure

AI Usage: Artificial Intelligence was utilized as a specialized learning assistant throughout the project for the following tasks:

- **Algorithm Research:** Gaining in-depth information about the theoretical logic of sorting algorithms and their complexity targets.

- **Syntax Alternatives:** Exploring different C syntax patterns and code structures to improve code readability and efficiency.

- **Bitwise Operations:** Studying the behavior of bitwise operators to implement a robust and optimized Radix Sort.

All code implementation, logic design, and debugging were performed entirely manually by the developers.
