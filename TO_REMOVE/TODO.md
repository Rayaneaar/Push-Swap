# Push_swap TODO

## 1. Core Functionality
- [x] Implement argument parsing for multiple arguments and space-separated number strings.
- [x] Validate integer syntax, signs, range, empty input, and duplicate values.
- [x] Handle invalid input and allocation failures with the required error output and complete cleanup.
- [x] Optimise parsing code, structure and logic.

## 2. Stack Implementation
- [x] Implement Stack A and Stack B.
- [x] Implement the 11 required operations (pa, pb, sa, sb, ss, ra, rb, rr, rra, rrb, rrr).
- [x] Handle empty and single-element stacks.
- [x] Test all stack operations.

## 3. Sorting Algorithms
- [x] Implement Simple strategy — O(n²).
- [x] Implement Medium strategy — O(n√n).
- [x] Implement Complex strategy — O(n log n).
- [x] Test each strategy independently.

## 4. Disorder & Adaptive Strategy
- [x] Measure input disorder before sorting.
- [ ] Implement Adaptive strategy.
- [x] Select sorting methods based on input disorder.
- [ ] Make Adaptive the default strategy.
- [ ] Ensure all strategies work with valid input sizes and disorder levels.

## 5. Program Options & Output
- [ ] Implement parsing flags
- [ ] Implement --simple, --medium, and --complex.
- [x] Separate operation logic from printing.
- [x] Print operations that sort A in ascending order (smallest on top).
- [x] Produce no output when there are no arguments.
- [x] Produce no output when input is already sorted.

## 6. Benchmark Mode (--bench)
- [ ] Implement the optional --bench flag.
- [ ] Display computed disorder as a percentage with two decimal places.
- [ ] Display the strategy name and its theoretical complexity.
- [ ] Display the total number of operations.
- [ ] Display the count of each operation type (sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb, rrr).
- [ ] Send all benchmark information to stderr.
- [ ] Display benchmark information only when --bench is present.
- [ ] Verify benchmark counts match the actual operations performed.

## 7. Verification
- [ ] Test malformed input, duplicates, integer limits, overflow, and allocation failures.
- [ ] Segfault and leaks check.
- [ ] Test sorted and unsorted inputs, including 2, 3, and 5 values, with a checker.
- [ ] Test all four strategies on identical inputs.
- [ ] Test random inputs of 100 and 500 values against operation-count limits.
- [ ] Run memory checks and verify there are no leaks or invalid accesses.
- [ ] Verify Makefile all, clean, fclean, and re rules.
- [ ] Implement and verify optional --bench output if time permits.
- [ ] Review, check norm and remove deadcode and add README.md

## 10. Final step 
- [ ] Clean code: Remove unnecessary comments, unused code, and headers.
- [ ] Add commits and push all changes to the 42 repository.
- [ ] Be ready for correction and questions about:
    - Code
    - Algorithms
    - Data structures used
    - Operations
    - Time and space complexity (how to calculate them)
    - Code logic and execution flow
    - Different test cases and edge cases
    - Explain your code logic, algorithm, and flow in less than 45 seconds.

## 9. SALINA, Lhlwaaa, LGTM, lbradia na3s
- [ ] 3dbni wrk 3liya
