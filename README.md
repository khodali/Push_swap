*This activity has been created as part of the 42 curriculum by mhatamle, kalhouda.*

# Push_swap

## 📌 Project Overview

**Push_swap** is a 42 School project focused on sorting a stack of integers using a limited set of operations while minimizing the total number of moves.

The program uses two stacks, **Stack A** and **Stack B**, and must sort the numbers in ascending order in Stack A.

The main challenge is not simply sorting the numbers, but finding an efficient strategy that achieves the sorting goal with as few operations as possible.

## ⚙️ Available Operations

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

## 🧠 Sorting Algorithms

This project implements multiple sorting strategies depending on the input size and disorder.

### 1. Simple Sort (selection)

- Uses a minimum-element selection strategy.
- Finds the smallest element in Stack A.
- Moves it to the top and pushes it to Stack B.
- Repeats until Stack A is empty, then pushes elements back.

**Time Complexity:** O(n²)

### 2. Medium (Chunk Sort)

- Divides the ranks into smaller groups called chunks.
- Pushes elements belonging to the current chunk from Stack A to Stack B.
- Retrieves the largest elements from Stack B and pushes them back to Stack A in descending retrieval order.

**Time Complexity:** O(n√n)

### 3. Complex sort (Radix Sort)

- Uses binary representation of element ranks.
- Processes the bits of each rank one at a time.
- Uses rotations and push operations to distribute elements between the two stacks.
- Repeats until all bits have been processed.

**Time Complexity:** O(n log n)

### 4. Adaptive Strategy

The adaptive strategy analyzes the initial disorder of the input and selects a sorting algorithm accordingly.

| Disorder | Selected Strategy |
|---|---|
| Less than 20% | Simple Sort |
| 20% – 49% | Chunk Sort |
| 50% or more | Radix Sort |

The goal is to select an appropriate strategy based on how ordered the initial input already is.

## 📊 Benchmark Mode

The project includes a benchmark feature that compares the performance of different sorting strategies.

It provides information such as:

- Initial disorder percentage.
- Selected sorting strategy.
- Total number of operations.
- Number of operations for each type.
- Performance comparison between algorithms.

Example:

```bash
ARG="4 67 3 87 23"
./push_swap --bench --adaptive $ARG 2>bench.txt
```

## 🛠️ Installation & Compilation

Clone the repository:

```bash
git clone https://github.com/KaramHodali0/Push_swap.git
cd Push_swap
```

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

Recompile:

```bash
make re
```

## 🚀 Usage

Run the program with a list of integers:

```bash
./push_swap 4 67 3 87 23
```

The program outputs the operations needed to sort the stack.

Example with benchmark mode:

```bash
ARG="4 67 3 87 23"
./push_swap --bench --adaptive $ARG 2>bench.txt
```

## 📈 Performance Goals

The project aims to minimize the number of operations.

42 Push_swap performance targets:

| Input Size | Minimum Requirement | Good | Excellent |
|---|---:|---:|---:|
| 100 numbers | < 2000 | < 1500 | < 700 |
| 500 numbers | < 12000 | < 8000 | < 5500 |

These are target benchmarks, not claimed measured results.

## 📁 Project Structure

The project is organized into modules:

- `algorithm/` – Sorting strategy selection and disorder calculation.
- `operations/` – Stack operations.
- `Parsing/` – Input validation, parsing, and stack initialization.
- `radix/` – Radix sorting implementation.
- `rank/` – Rank assignment and chunk sorting.
- `selection/` – Selection sorting utilities.

## 🎓 What I Learned

Through this project, I developed a deeper understanding of:

- Data structures, especially doubly linked lists.
- Stack manipulation and pointer management.
- Sorting algorithms and their time complexities.
- Algorithm optimization.
- Memory allocation and memory management in C.
- Input validation and error handling.
- Performance analysis and benchmarking.

---

**42 School Project — Push_swap**
