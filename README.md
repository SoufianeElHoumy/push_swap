*This activity has been created as part of the 42 curriculum by soel-hou, sel-bran*

# push_swap

## Description

Push_swap is a C project focused on sorting distinct signed integers using two stacks and a limited set of instructions. The objective is to sort stack A in ascending order, leave stack B empty, and minimize the number of emitted operations.

Our implementation uses singly linked lists. Each node stores an integer, its rank and a pointer to the next node. Stack A initially contains the input in argument order, while stack B is empty. The project implements four sorting strategies, an initial disorder metric, a benchmark report and a bonus checker.

### Available operations

| Instruction | Action |
|---|---|
| `sa`, `sb` | Swap the first two elements of A or B. |
| `ss` | Swap both stacks. |
| `pa`, `pb` | Push the top element from B to A or from A to B, respectively. |
| `ra`, `rb` | Move the first element of A or B to the bottom. |
| `rr` | Rotate both stacks. |
| `rra`, `rrb` | Move the last element of A or B to the top. |
| `rrr` | Reverse rotate both stacks. |

## Instructions

### Compilation

From the repository root, using a C compiler and Make:

```sh
make
make bonus
```

`make` builds `push_swap`, and `make bonus` builds `checker`. The required compilation flags are `-Wall -Wextra -Werror`.

```sh
make clean   # Remove object files
make fclean  # Remove object files and executables
make re      # Rebuild push_swap
```

### Execution

```sh
./push_swap 4 67 3 87 23
./push_swap --simple 5 4 3 2 1
./push_swap --medium 5 1 4 2 3
./push_swap --complex 8 -3 12 0 5
./push_swap --adaptive 4 2 1 5 3
```

| Flag | Strategy |
|---|---|
| `--simple` | Selection sort adaptation |
| `--medium` | Rank-based chunk sorting |
| `--complex` | Binary LSD radix sort |
| `--adaptive` | Select a strategy based on initial disorder (default) |
| `--bench` | Display benchmark information |

The program accepts distinct integers within the signed `int` range. Invalid input, including duplicates, non-integer arguments and integer overflow, produces `Error` on standard error. No arguments or already sorted input produce no sorting instructions.

### Benchmark

```sh
./push_swap --bench --adaptive 1 5 2 4 3
```

The benchmark reports the initial disorder as a percentage with two decimal places, the strategy and its complexity class, the total number of operations and the count of each of the 11 instructions.

Each operation has a counter in `data->count`. The benchmark sums these counters to obtain the total. Combined instructions (`ss`, `rr`, `rrr`) represent one emitted operation each. Sorting instructions are written to standard output; benchmark information is written to standard error so it does not interfere with the checker.

### Bonus checker

```sh
./push_swap 4 67 3 87 23 | ./checker 4 67 3 87 23
./push_swap --bench 4 67 3 87 23 2>bench.txt | ./checker 4 67 3 87 23
printf 'sa\nrra\n' | ./checker 3 2 1
```

The checker reads instructions from standard input using Get Next Line and applies them to its own stacks without printing the operations again. It reports `OK` if A is sorted and B is empty, `KO` if valid instructions fail to sort the stacks, or `Error` on standard error for invalid input or instructions. With no arguments, it exits silently.

## Algorithms

The complexity classes below refer primarily to the number of generated Push_swap operations, as required by the subject, rather than the CPU time of classical array sorting. Let n be the number of input integers.

### Simple — Selection sort adaptation: O(n²)

The simple strategy searches stack A for its smallest remaining element, determines its position, brings it to the top using rotations and pushes it to B with `pb`. This process repeats until the extraction phase is complete. The extracted elements are then returned to A using `pa`.

Because minima are extracted in ascending order, they are stored in B in reverse order. Pushing them back reconstructs A in ascending order.

There are at most n extractions, each requiring at most O(n) rotations, followed by at most n pushes back. The operation upper bound is therefore O(n²). This strategy was chosen for its straightforward implementation and suitability as a baseline for small or low-disorder inputs.

### Medium — Rank-based chunk sorting: O(n√n) target

Each integer receives a rank equal to the number of input values smaller than it. The smallest integer has rank 0 and the largest has rank n−1. This allows the algorithm to work with consecutive rank ranges regardless of the original integer values.

The chunk size is approximately √n. Stack A is processed range by range: elements belonging to the current chunk are pushed to B, while rotations move other elements out of the way. After the transfer phase, the maximum remaining rank in B is brought to the top and pushed to A. Repeating this in descending rank order reconstructs the sorted stack.

The motivation for chunks is to reduce the number of full-stack searches and organize the transfer into approximately √n ranges. Scanning at most n elements per range gives an O(n√n) transfer bound. The intended retrieval cost is O(√n) rotations per element, leading to the O(n√n) target overall. However, maximum-rank retrieval can require longer rotations; without a stronger bound on their total, a conservative worst-case bound for this implementation is O(n²) operations. The O(n√n) label is the design target, not a proven worst-case guarantee.

### Complex — Binary LSD radix sort: O(n log n)

The complex strategy assigns ranks and determines the number of binary bits required to represent the maximum rank (`n - 1`). It processes these bits from least significant to most significant, starting at bit 0.

For each bit, every element is processed once:

- `((rank >> bit) & 1)` extracts the selected binary bit.
- If the bit is 0, the element is pushed to B using `pb`.
- If the bit is 1, A is rotated using `ra`.
- After the pass, all elements in B are returned to A using `pa`.

The two pushes restore the relative order of the zero-bit group, and rotations preserve the order of the one-bit group. This stability preserves the ordering established by previous passes. Once all bits have been processed, A is sorted.

Each pass generates n operations followed by at most n return pushes. There are O(log n) bits, so the total number of emitted operations is O(n log n). Radix sort was chosen because its operation count is predictable and scales well for large or highly disordered inputs.

### Adaptive — Disorder-based strategy selection

The adaptive strategy measures the initial disorder before sorting. An inversion is a pair in which a larger integer appears before a smaller integer.

```text
Total pairs = n × (n - 1) / 2
Disorder = number of inversions / total pairs
```

The ratio ranges from 0 (sorted) to 1 (reverse sorted). Inputs with fewer than two elements have zero disorder. For example, `1 5 2 4 3` has 4 inversions out of 10 pairs, giving a disorder of 0.4 (40%).

| Initial disorder | Selected strategy | Operation complexity target |
|---|---|---|
| d < 0.2 | Simple | O(n²) |
| 0.2 ≤ d < 0.5 | Medium | O(n√n) |
| d ≥ 0.5 | Complex | O(n log n) |

The thresholds follow the subject. For low disorder, selection sort provides a simple baseline. For medium disorder, rank-based chunks aim to reduce rotations through grouping. For high disorder, binary radix sort provides a predictable logarithmic number of passes. The adaptive strategy inherits the operation bound of its selected algorithm, including the qualification about medium-sort retrieval above.

### Time and space considerations

The linked-list nodes occupy O(n) memory in total. Moving nodes between A and B does not require allocating a second copy of the input. The sorting strategies use O(1) additional sorting state, such as counters, ranks, pointers and chunk boundaries.

Pairwise rank assignment and inversion counting require O(n²) CPU time in this implementation. Linked-list traversal inside rotations and searches can also increase actual execution time without increasing the number of emitted instructions. These costs are distinct from the operation complexity reported above.

## Contributions

| Contributor | Responsibilities |
|---|---|
| **soel-hou** | Simple algorithm, medium algorithm, adaptive strategy, swap operations (`sa`, `sb`, `ss`), reverse rotation operations (`rra`, `rrb`, `rrr`), main program and project header (`push_swap.h`). |
| **sel-bran** | Complex algorithm (binary LSD radix sort), benchmark reporting, number and flag parsing, disorder calculation, push operations (`pa`, `pb`), rotation operations (`ra`, `rb`, `rr`). |

The responsibilities describe the main division of work. Both contributors are responsible for understanding and defending the complete implementation, including the shared interfaces and all sorting strategies.

## Resources

- 42 Push_swap subject, version 1.2 — project rules, complexity model, strategies, benchmarks and checker requirements.
- 42 Push_swap evaluation sheet — peer-evaluation and README requirements.
- [Selection sort](https://en.wikipedia.org/wiki/Selection_sort) — minimum extraction and quadratic complexity.
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort) — LSD sorting and stability.
- [C arithmetic and bitwise operators](https://en.cppreference.com/w/c/language/operator_arithmetic) — binary shifts and bit masking.
- [GNU Make manual](https://www.gnu.org/software/make/manual/) — compilation rules and dependencies.
- [Linux manual pages](https://man7.org/linux/man-pages/) — `read`, `write`, `malloc` and `free`.
- [Valgrind documentation](https://valgrind.org/docs/manual/manual.html) — memory debugging and leak checks.
- Peer discussions and the supplied example README — project organization and documentation.

### AI usage

ChatGPT was used as a learning, debugging and documentation assistant.