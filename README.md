*This project has been created as part of the 42 curriculum by raaribou, nsadiki.*

# push_swap

> Because Swap_push doesn't feel as natural

## Description

**push_swap** is a sorting project written in C. Given a list of unique integers placed in a stack `a` (with an empty stack `b`), the program prints the shortest list of Push_swap operations it can find that sorts `a` in ascending order, with the smallest number on top.

The only operations allowed are:

| Operation | Effect |
|-----------|--------|
| `sa` / `sb` / `ss` | Swap the top two elements of a / b / both |
| `pa` / `pb` | Push the top of b onto a / the top of a onto b |
| `ra` / `rb` / `rr` | Rotate a / b / both up (first element becomes last) |
| `rra` / `rrb` / `rrr` | Reverse rotate a / b / both down (last element becomes first) |

The goal of the project is to understand algorithmic complexity in a concrete way: the cost of an algorithm is measured in **number of Push_swap operations generated**, not in classical array-based complexity.

### Features

- Four sorting strategies embedded in a single binary:
  - **Simple** — O(n²)
  - **Medium** — O(n√n)
  - **Complex** — O(n log n)
  - **Adaptive** — chooses one of the three above depending on the measured disorder
- Strategy selector flags: `--simple`, `--medium`, `--complex`, `--adaptive` (default)
- Disorder metric computed before any move
- Benchmark mode `--bench` (output on `stderr`)
- Strict error handling (`Error\n` on `stderr`)
- **Bonus:** a `checker` program that executes a list of operations and prints `OK` or `KO`

## Instructions

### Compilation

```bash
make          # builds push_swap
make bonus    # builds checker
make clean    # removes object files
make fclean   # removes object files and binaries
make re       # fclean + all
```

The project is compiled with `cc -Wall -Wextra -Werror`, and the Makefile does not relink.

### Usage

```bash
./push_swap [strategy] [--bench] <list of integers>
```

Strategy (optional, `--adaptive` by default):

| Flag | Strategy |
|------|----------|
| `--simple` | Forces the O(n²) algorithm |
| `--medium` | Forces the O(n√n) algorithm |
| `--complex` | Forces the O(n log n) algorithm |
| `--adaptive` | Chooses the algorithm from the disorder (default) |

Examples:

```bash
$ ./push_swap 2 1 3 6 5 8
$ ./push_swap --simple 5 4 3 2 1
$ ARG="4 67 3 87 23"; ./push_swap --complex $ARG | ./checker $ARG
OK
$ shuf -i 0-9999 -n 500 > args.txt
$ ./push_swap --bench $(cat args.txt) 2> bench.txt | ./checker $(cat args.txt)
OK
$ cat bench.txt
[bench] disorder: 49.93%
[bench] strategy: Adaptive / O(n√n)
[bench] total_ops: 7997
[bench] sa: 0 sb: 0 ss: 0 pa: 500 pb: 500
[bench] ra: 4840 rb: 1098 rr: 0 rra: 0 rrb: 1059 rrr: 0
```

### Error handling

The program prints `Error` followed by a newline on the **standard error** when:

- an argument is not an integer,
- an integer is outside the `int` range,
- there are duplicate values,
- the flags are invalid.

With no arguments, it prints nothing and returns the prompt.

### Benchmark mode (`--bench`)

Printed on `stderr` after sorting, only when the flag is present:

- the computed disorder (percentage with two decimals),
- the strategy name and its complexity class,
- the total number of operations,
- the count of each operation (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`).

### Checker (bonus)

```bash
$ ./checker 3 2 1 0
rra
pb
sa
rra
pa
OK
```

The checker reads operations from `stdin` (one per line), applies them to the stack given as arguments, then prints `OK` if `a` is sorted and `b` is empty, `KO` otherwise. Invalid arguments or unknown instructions print `Error` on `stderr`.

## Algorithms

### Disorder metric

The disorder is the ratio of inverted pairs over all pairs, measured **before** any move:

```
disorder = mistakes / total_pairs
mistakes = number of pairs (i < j) with a[i] > a[j]
```

It is `0` for a sorted stack and `1` for a reversed one. Computing it is O(n²) but it does not generate any Push_swap operation, so it does not affect the operation count.

### Simple — O(n²)

Selection sort adaptation (`sort_selection.c`). The smallest remaining element of `a` is found, brought to the top using `ra` or `rra` (whichever direction is shorter), and pushed to `b` with `pb`. Once `a` is empty (small stacks of three elements are handled directly by `sort_three.c`), everything is pushed back with `pa`, which leaves `a` sorted in ascending order. Each extraction costs at most O(n) rotations and there are n extractions, so the total is O(n²) operations. The algorithm is simple, predictable, and cheap on stacks that are already almost sorted.

### Medium — O(n√n)

Chunk-based sorting. The values are ranked (normalized to `0..n-1`) and divided into about √n chunks. Elements are pushed to `b` chunk by chunk (elements of the current chunk are found by rotating `a` the shortest way), so `b` ends up roughly grouped by chunk. Then the elements are brought back to `a` from largest to smallest, rotating `b` in the shortest direction to reach the next maximum.

- Phase 1: n pushes, each needing O(√n) rotations on average → O(n√n)
- Phase 2: n pushes back, each needing O(√n) rotations on average because elements are grouped by chunk → O(n√n)

Space: O(n) for the stacks and the rank table.

### Complex — O(n log n)

Radix sort adaptation, LSD, on ranks (`sort_radix.c`). The values are first normalized to ranks `0..n-1`, so negative numbers and large gaps are not a problem. For each bit, from the least significant to the most significant, every element of `a` is examined: if the bit is `0` it is pushed to `b` (`pb`), otherwise it is rotated (`ra`). After the pass, everything in `b` is pushed back to `a` (`pa`). There are ⌈log₂ n⌉ passes, and each pass costs at most about 2n operations (n for the scan, at most n for the push back), so the total is O(n log n). Space: O(n).

### Adaptive

The adaptive strategy measures the disorder first and then delegates to one of the three algorithms above:

| Disorder | Regime | Method | Complexity |
|----------|--------|--------|------------|
| `< 0.2` | Low | Simple | O(n²) |
| `0.2 ≤ d < 0.5` | Medium | Medium (chunks) | O(n√n) |
| `≥ 0.5` | High | Complex | O(n log n) |

**Rationale for the thresholds.** The thresholds follow the targets given in the subject. They also make sense in practice:

- With low disorder, the stack is already nearly sorted. The simple algorithm only needs a few extractions and rotations, and its worst-case cost is not reached, while the fixed overhead of chunks or radix would be wasted.
- With medium disorder, the elements are partially grouped, so a chunk-based approach exploits the structure with about n√n moves.
- With high disorder, nothing can be exploited, so the algorithm with the best asymptotic bound, O(n log n), is the safest choice.

**Complexity argument.** Computing the disorder generates no operation. The adaptive strategy then runs exactly one of the three algorithms, so its upper bound in each regime is the bound of the selected algorithm: O(n²), O(n√n) or O(n log n) operations. Overall space is O(n) (the two stacks, the rank table, and the operation counters).

> The "Adaptive" line in `--bench` shows the complexity class of the algorithm that was actually selected (see the examples above).

## Project structure

```
.
├── Makefile
├── README.md
├── include/
│   └── push_swap.h
├── libft/                         # libft + ft_printf
├── src/
│   ├── main.c                     # entry point
│   ├── benchmark/
│   │   ├── benchmark.c            # --bench mode
│   │   └── benchmark_utils.c
│   ├── operations/                # push, swap, rotate, reverse rotate
│   │   ├── push.c
│   │   ├── reverse_rotate.c
│   │   ├── rotate.c
│   │   └── swap.c
│   ├── parsing/
│   │   ├── parse_flags.c          # strategy selector and --bench flags
│   │   ├── parse_numbers.c        # number validation
│   │   └── parse_utils.c
│   ├── sorting/
│   │   ├── sort_selection.c       # simple, O(n²)
│   │   ├── sort_chunks.c          # medium, O(n√n)
│   │   ├── sort_radix.c           # complex, O(n log n)
│   │   ├── sort_selector.c        # strategy / algorithm selector
│   │   ├── sort_three.c           # small-stack case
│   │   ├── sort_utils.c
│   │   └── sorting_optimizer.c    # operation optimizer
│   ├── stack/
│   │   └── node_utils.c
│   └── utils/
│       ├── general_utils.c
│       ├── history.c              # operation history and counters
│       └── init.c
├── checker_bonus/                 # bonus
│   ├── checker_bonus.c
│   ├── checker_bonus.h
│   ├── get_next_line/
│   │   └── get_next_line.c
│   ├── operations/                # operations and operation_executer_bonus.c
│   ├── parsing/                   # input_parser_bonus.c, parse_number_bonus.c
│   └── utils/                     # checker_utils_bonus.c, init_bonus.c, node_utils_bonus.c
```

## Contributions

### raaribou

- Number parser: integer validation, values outside the `int` range, non-numeric arguments, duplicates, and the `Error` output on `stderr`
- Flag parser with strategy selection (`--simple`, `--medium`, `--complex`, `--adaptive`)
- Algorithm selector that dispatches to the right strategy at runtime
- Medium sort, O(n√n), chunk-based
- Adaptive strategy, based on the measured disorder and the thresholds described above
- Bonus: the `checker` program, with its own parser, operation executer and `get_next_line` input reading
- Code refactoring (shared with nsadiki)

### nsadiki

- Simple sort, O(n²), selection-based
- Complex sort, O(n log n), radix
- Benchmark mode (`--bench`): disorder, strategy name and complexity class, total operations, count of each operation
- Disorder metric, computed before any move
- Bug fixing across the code base
- Code refactoring (shared with raaribou)

### Shared

Both learners refactored the code many times, restructuring files, simplifying functions to respect the Norm, and cleaning up shared parts such as the stack operations and helper functions. Each of us reviewed and tested the other's work, and both of us understand and can explain every part of the project.

## Resources

### References

- Donald Knuth, *The Art of Computer Programming*, vol. 3: Sorting and Searching
- [Big-O notation — Wikipedia](https://en.wikipedia.org/wiki/Big_O_notation)
- [Radix sort — Wikipedia](https://en.wikipedia.org/wiki/Radix_sort)
- [Insertion sort](https://en.wikipedia.org/wiki/Insertion_sort) and [Selection sort](https://en.wikipedia.org/wiki/Selection_sort) — Wikipedia
- [Inversion (discrete mathematics)](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics)) — the basis of the disorder metric
- The 42 Norm and the push_swap subject (v1.2)

### Use of AI

> TODO: edit this section so it reflects what you really did. Be honest and specific.

AI tools were used for:

- brainstorming test strategies and edge cases (duplicates, `INT_MIN` / `INT_MAX`, empty arguments, already sorted input),
- helping to write this README (structure and wording),
- explaining complexity concepts.

All AI-generated content was reviewed, tested, and discussed between both learners. No code was used without being fully understood by both of us.
