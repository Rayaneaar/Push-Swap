*This activity has been created as part of the 42 curriculum*
*raaribou, nsadiki*
# push_swap
## Description
`push_swap` sorts unique integers in ascending order using two stacks and the
Push_swap operations. It prints an operation sequence to sort stack A, with
the smallest value on top. The project compares sorting strategies by the
number of operations they produce.
The available operations are `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`,
`rra`, `rrb`, and `rrr`.
## Instructions
Build the mandatory program with `make`. Build the bonus checker with
`make bonus`. Use `make clean`, `make fclean`, or `make re` to manage build
files.
```sh
./push_swap [--simple|--medium|--complex|--adaptive] [--bench] numbers
./push_swap --complex 4 67 3 87 23 | ./checker 4 67 3 87 23
```
Adaptive is the default. Numbers can be passed as separate arguments or in a
space-separated string. The operation sequence is written to standard output;
benchmark information, when enabled, is written to standard error. Invalid
input prints `Error` to standard error. No arguments or already-sorted input
produce no operations.
The checker reads one operation per line from standard input. It prints `OK`
when stack A is sorted and stack B is empty, and `KO` otherwise.
## Algorithms
Disorder is the proportion of inverted pairs in the input: pairs where an
earlier value is greater than a later value. It is measured before sorting,
ranges from 0 (sorted) to 1 (reverse-sorted), and takes O(n²) time to compute.
- **Simple — O(n²) operations:** repeatedly find the smallest remaining value,
  rotate it to the top by the shorter direction, and push it to stack B. Sort
  the last few values, then push the saved values back.
- **Medium — O(n√n) operations:** normalize values to ranks, divide ranks into
  about √n chunks, move each chunk to B, then return values to A in descending
  rank order. Each chunk takes O(n) operations to process, and restoring each
  group of about √n ranks takes O(n√n) operations overall.
- **Complex — O(n log n) operations:** apply least-significant-bit radix sort
  to the ranks. Each pass examines the values for one bit, moving zero-bit
  values to B and rotating one-bit values in A, then returns B to A. There are
  O(log n) passes, each using O(n) operations.
- **Adaptive:** measure disorder and select Simple when `d ≤ 0.20`, Medium
  when `0.20 < d ≤ 0.50`, and Complex when `d > 0.50`. These thresholds use
  the simpler method for nearly sorted input and move to faster operation
  classes as disorder increases.
The stacks use O(n) space. The operation history uses O(k) space for k emitted
operations, so total space is O(n + k).
## Resources
- 42 `push_swap` subject and evaluation sheet.
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort) and
  [inversions](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics)).
AI tools were used to discuss test cases and algorithm complexity and to help
edit this README. Both learners reviewed the project and its documentation.
## Contributions
- **raaribou:** parsing, chunk-based Medium strategy, Adaptive selection, and
  the bonus checker.
- **nsadiki:** Simple and Complex strategies, disorder measurement, and
  benchmark mode.
- **Shared:** stack operations, integration, testing, and review.
