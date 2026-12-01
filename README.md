*This activity has been created as part of the 42 curriculum by mhatamle, kalhouda.*

# Push_swap

# Flowchart
![Project Screenshot](https://github.com/khodali/Push_swap/blob/e9c675aefe840b4328ba58c08781ab9ac84a0d44/flowchart_drawio_style_swapped.png)

## Description

**Push_swap** is a 42 School project focused on sorting a stack of integers using a limited set of operations while minimizing the total number of moves.

The program uses two stacks, **Stack A** and **Stack B**, and must sort the numbers in ascending order in Stack A.

The main challenge is to find an efficient sorting strategy that achieves the desired result using as few operations as possible.

The project implements multiple sorting algorithms and an adaptive strategy that selects an algorithm based on the initial disorder of the input.

## Available Operations

The project uses the following operations:

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of Stack A |
| `sb` | Swap the first two elements of Stack B |
| `ss` | Swap both stacks |
| `pa` | Push the top element of B to A |
| `pb` | Push the top element of A to B |
| `ra` | Rotate Stack A upwards |
| `rb` | Rotate Stack B upwards |
| `rr` | Rotate both stacks upwards |
| `rra` | Reverse rotate Stack A |
| `rrb` | Reverse rotate Stack B |
| `rrr` | Reverse rotate both stacks |

## Sorting Algorithms

The project implements four sorting strategies with different approaches and performance characteristics.

### 1. Simple Sort — Selection Strategy

**Approach:**
- Find the minimum-ranked element in Stack A.
- Move it to the top using rotations.
- Push it to Stack B.
- Repeat until Stack A is empty.
- Push all elements back to Stack A.

**Time Complexity:** O(n²)

**Why this algorithm?**

Selection-based sorting is simple and straightforward to implement. It is suitable for small or nearly sorted inputs, where its simplicity makes it a practical choice.

### 2. Medium — Chunk Sort

**Approach:**
- Divide the ranks into smaller groups called chunks.
- Process each chunk by moving its elements from Stack A to Stack B.
- Once all chunks have been pushed, find the maximum-ranked element in Stack B.
- Move the maximum element to the top using the shortest rotation direction.
- Push it back to Stack A.
- Repeat until Stack B is empty.

**Time Complexity:** O(n√n)

**Why this algorithm?**

Chunk sorting organizes elements into smaller groups before reconstructing the sorted stack. This reduces the repeated searching involved in selection sorting and provides a suitable strategy for medium-sized inputs.

### 3. Complex — Radix Sort

**Approach:**
- Assign normalized ranks to the input values.
- Represent the ranks in binary.
- Process each bit, starting from the least significant bit.
- Push elements with a zero bit from Stack A to Stack B.
- Rotate elements with a one bit in Stack A.
- Push elements back from Stack B to Stack A after each pass.
- Repeat until all bits have been processed.

**Time Complexity:** O(n log n)

**Why this algorithm?**

Radix Sort provides predictable performance regardless of the initial ordering of the input. Using normalized ranks allows the algorithm to work with a limited range of non-negative values instead of directly processing potentially large or negative integers.

### 4. Adaptive Strategy

The adaptive strategy calculates the initial disorder percentage and selects a sorting algorithm based on the result.

| Disorder | Selected Strategy |
|---|---|
| Less than 20% | Simple Sort |
| 20% to less than 50% | Chunk Sort |
| 50% or more | Radix Sort |

**Why an adaptive approach?**

Different algorithms perform differently depending on the input. The adaptive strategy aims to choose an appropriate algorithm based on how ordered the initial stack is instead of always using the same sorting method.

### Disorder Calculation

The project measures disorder by counting inversions in the input stack.

An inversion is a pair of elements where an earlier element is greater than a later element.

The disorder percentage is calculated using:

\[
Disorder = \frac{Inversions}{n(n-1)/2} \times 100
\]

Where:
- `Inversions` represents the number of pairs that are out of order.
- `n` represents the number of elements in Stack A.
- `n(n-1)/2` represents the maximum possible number of inversions.

The resulting percentage is used by the adaptive strategy to select the sorting algorithm.

## Benchmark Mode

The project includes a benchmark mode that evaluates the performance of the implemented sorting strategies.

It provides information such as:

- Initial disorder percentage.
- Selected sorting strategy.
- Total number of operations.
- Number of operations for each operation type.

Benchmark information is printed to `stderr`, while sorting instructions are printed to `stdout`.

**Example:**

```bash
ARG="4 67 3 87 23"
./push_swap --bench --adaptive $ARG 2>bench.txt
```

To check the sorting result:

```bash
./push_swap --bench --adaptive $ARG 2>bench.txt | ./checker_linux $ARG
```

## Instructions

### Installation

Clone the repository:

```bash
git clone https://github.com/KaramHodali0/Push_swap.git
cd Push_swap
```

### Compilation

Compile the project:

```bash
make
```

Clean object files:

```bash
make clean
```

Remove all generated files:

```bash
make fclean
```

Recompile the project:

```bash
make re
```

### Execution

Run the program with a list of integers:

```bash
./push_swap 4 67 3 87 23
```

The program outputs the sequence of operations needed to sort Stack A.

## Performance Goals

The project aims to minimize the number of operations required to sort different input sizes.

The following are the Push_swap performance targets:

| Input Size | Minimum Requirement | Good | Excellent |
|---|---:|---:|---:|
| 100 numbers | < 2000 | < 1500 | < 700 |
| 500 numbers | < 12000 | < 8000 | < 5500 |

These values represent performance targets, not measured results.

## Project Structure

The project is organized into the following modules:

- `algorithm/` — Sorting strategy selection, disorder calculation, and algorithm analysis.
- `operations/` — Stack operations.
- `Parsing/` — Input validation, parsing, and stack initialization.
- `radix/` — Radix sorting implementation.
- `rank/` — Rank assignment and chunk sorting.
- `selection/` — Selection sorting utilities.

## Resources

### Documentation and References

The following resources were useful for understanding the concepts and algorithms used in this project:

- [42 School](https://42.fr/) — Project curriculum and general learning resources.
- [GeeksforGeeks — Radix Sort](https://www.geeksforgeeks.org/dsa/radix-sort/) — Understanding Radix Sort.
- [GeeksforGeeks — Selection Sort](https://www.geeksforgeeks.org/dsa/selection-sort/) — Understanding Selection Sort.
- [Wikipedia — Sorting Algorithms](https://en.wikipedia.org/wiki/Sorting_algorithm) — Overview of sorting techniques.
- [Wikipedia — Big O Notation](https://en.wikipedia.org/wiki/Big_O_notation) — Understanding algorithm complexity.

### AI Usage

AI tools, including ChatGPT, were used as learning and development assistants throughout this project.

They were used for:

- Understanding sorting algorithms, data structures, and time complexity.
- Explaining stack operations and doubly linked lists.
- Discussing algorithm design choices, particularly Chunk Sort and Radix Sort.
- Reviewing code logic and identifying potential bugs.
- Understanding memory management and debugging techniques.

AI assistance was used as a supporting tool for learning, reviewing, and problem-solving. The project authors were responsible for implementation, testing, and final technical decisions.

## What I Learned

Through this project, I developed a deeper understanding of:

- Data structures, especially doubly linked lists.
- Stack manipulation and pointer management.
- Sorting algorithms and their time complexities.
- Algorithm design and optimization.
- Memory allocation and memory management in C.
- Input validation and error handling.
- Performance analysis and benchmarking.

---

**42 School Project — Push_swap**
