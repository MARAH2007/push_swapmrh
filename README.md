# Push_swap

**Authors:** mnazzal & adalalah

## Description

Push_swap is a 42 School project written in C. The goal is to sort a list of integers in ascending order using two stacks (Stack A and Stack B) and a limited set of operations, while minimizing the total number of operations.

The project focuses on:
- Understanding and implementing stack data structures using linked lists.
- Learning and applying sorting algorithms.
- Understanding algorithm complexity and optimization.
- Managing memory allocation and avoiding memory leaks.
- Handling invalid inputs, duplicate numbers, and integer limits.

### Sorting Strategies

This project implements four sorting strategies:

- **Simple Sort:** Designed for small inputs using a simple sorting approach.
- **Medium Sort:** Uses a chunk-based strategy to divide numbers into smaller groups and move them between stacks.
- **Complex Sort:** Uses an efficient sorting algorithm to handle larger inputs.
- **Adaptive Sort:** Calculates the disorder of the input stack and automatically selects a suitable sorting strategy based on how the numbers are initially arranged.

## Instructions

### Compilation

Clone the repository:

```bash
git clone git@github.com:MARAH2007/push_swapmrh.git
```

Navigate to the project directory:

```bash
cd push_swapmrh
```

Compile the project:

```bash
make
```

### Execution

Run the program with a list of integers:

```bash
./push_swap 4 2 7 1 3
```

You can also provide the numbers as a string:

```bash
./push_swap "4 2 7 1 3"
```

The program prints the operations needed to sort the numbers in ascending order.

### Available Operations

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of Stack A. |
| `sb` | Swap the first two elements of Stack B. |
| `ss` | Perform `sa` and `sb` simultaneously. |
| `pa` | Push the top element of B onto A. |
| `pb` | Push the top element of A onto B. |
| `ra` | Rotate Stack A upwards. |
| `rb` | Rotate Stack B upwards. |
| `rr` | Perform `ra` and `rb` simultaneously. |
| `rra` | Reverse rotate Stack A. |
| `rrb` | Reverse rotate Stack B. |
| `rrr` | Perform `rra` and `rrb` simultaneously. |

### Cleaning

Remove object files:

```bash
make clean
```

Remove object files and the executable:

```bash
make fclean
```

Recompile the project:

```bash
make re
```

## Resources

The following resources helped us understand the concepts and develop the project.

### Documentation and References

- [42 School](https://42.fr/) – Project guidelines and requirements.
- [cppreference](https://en.cppreference.com/w/c) – C programming language documentation.
- [GeeksforGeeks – Stack Data Structure](https://www.geeksforgeeks.org/stack-data-structure/) – Understanding stack operations and implementation.
- [GeeksforGeeks – Sorting Algorithms](https://www.geeksforgeeks.org/sorting-algorithms/) – Learning different sorting algorithms.
- [Big-O Cheat Sheet](https://www.bigocheatsheet.com/) – Understanding algorithm complexity.
- [VisuAlgo](https://visualgo.net/en/sorting) – Visualizing sorting algorithms.
- [Git Documentation](https://git-scm.com/doc) – Learning version control and Git commands.

### AI Usage

ChatGPT was used as a learning and development assistant during this project.

AI assistance was used for:
- Understanding stack data structures and linked-list manipulation.
- Explaining Push_swap operations and their behavior.
- Understanding sorting strategies, including chunk-based and adaptive sorting.
- Learning about disorder calculation and strategy selection.
- Debugging errors and understanding compiler messages.
- Reviewing code logic and discussing possible improvements.
- Understanding algorithm complexity and optimization techniques.

AI was used to support learning, debugging, and understanding concepts. The authors were responsible for implementing, testing, debugging, and integrating the project.

## Authors

- **mnazzal**
- **adalalah**
