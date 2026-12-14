*This project has been created as part of the 42 curriculum by tnahid, abenzago.*

# push_swap

## Description

Push_swap is a C program that sorts distinct signed integers using two stacks and a fixed set of operations. Stack A starts with the input in argument order, with the first integer at the top. Stack B starts empty. The goal is to leave A in ascending order and B empty while emitting as few instructions as possible.

The stacks are linked lists. Each node stores its number, its current position, and its rank. The 11 operations swap the top two elements, push a top element to the other stack, or rotate one or both stacks in either direction. The bonus checker reuses the same operations with printing disabled.

## Instructions

Build with a C compiler and Make from the repository root. The project builds its bundled Libft automatically.

```sh
make
make bonus
```

Run the sorter with individual arguments or a quoted, space-separated list.

```sh
./push_swap 4 67 3 87 23
./push_swap --simple "5 4 3 2 1"
./push_swap --bench --medium 5 1 4 2 3
```

Choose one of `--simple`, `--medium`, `--complex`, or `--adaptive`. Adaptive is the default. Add `--bench` to report initial disorder to two decimal places, the strategy and its complexity class, and total and per-operation counts. Sorting instructions go to stdout, one per line. Benchmark output and input errors go to stderr.

```sh
./push_swap --bench 4 67 3 87 23 2>bench.txt | ./checker 4 67 3 87 23
```

The checker reads instructions from stdin. It prints `OK` when A is sorted and B is empty, `KO` when valid instructions leave an incorrect result, and `Error` on stderr for invalid arguments or instructions. Both programs exit silently when called without arguments. The sorter emits zero moves for already sorted input.

Use `make clean` to remove object files, `make fclean` to remove generated build files and executables, and `make re` to rebuild the mandatory executable.

## Algorithms

The complexity labels refer to **emitted push_swap operations**. Counting inversions and assigning ranks by pairwise comparisons take O(n²) CPU time in this implementation. Linked-list scans also add CPU work without emitting moves. The strategies use O(n) storage for the input nodes and O(1) extra sorting state.

### Simple — O(n²): Selection sort

Scan A for its minimum, bring it to the top with the shorter rotation, and use `sa` when the minimum is second and the code selects the forward direction. Push the minimum to B if A still needs sorting. Once A is sorted, push all elements back from B. Extracting minima in increasing order means they come back in decreasing order and land at the top of A in the right order. There are at most n extraction rounds, each with O(n) moves. The adjacent-pair sortedness check lets this strategy stop early on nearly sorted input.

### Medium — rank-based chunks, targeting O(n√n)

We split the ranks into chunks of about √n numbers and push them from A to B, starting with the smallest chunk. This puts the largest chunk on top of B.

We then push the numbers back to A from largest to smallest. After each push, we undo the rotations in B so the next target stays in the top chunk.

Moving each chunk to B takes at most one pass through A, and retrieving each number takes at most O(√n) moves. In total, the strategy emits O(n√n) instructions.

### Complex — O(n log n): Radix sort

Process the bits of the ranks from least significant to most significant. On each pass, push zero-bit ranks to B and rotate one-bit ranks in A. Push the zero-bit group back to A after the pass. The two pushes preserve the order within the zero-bit group, and rotations preserve the order within the one-bit group. This stability carries the previous bit ordering forward. Each pass emits at most 2n moves, with O(log n) bits to process. Radix gives a predictable move bound even on heavily disordered inputs.

### Adaptive

Disorder is the number of inverted pairs divided by the total number of pairs. A pair is inverted when a larger value appears before a smaller one. Inputs with fewer than two values have zero disorder.

| Initial disorder | Selected strategy | Rationale |
|---|---|---|
| Below 20% | Simple | The early exit can take advantage of an already ordered remainder. |
| 20% to below 50% | Medium | The rank window groups values and helps reduce rotations. |
| 50% and above | Complex | Radix passes give a predictable move count on scrambled input. |

The comparisons use the unrounded disorder ratio. For unsorted adaptive inputs of up to five values that select the medium or complex path, the small-stack routine pushes minima to B until three remain in A, sorts those three by placing the maximum at the bottom and swapping the top pair if needed, then restores B. Two-element input needs at most one move.

## Contributions

| Contributor | Main responsibilities |
|---|---|
| **tnahid** | Linked-list stack utilities, all 11 operations, rank helper, simple and complex strategies, Makefile, operation testing, and the bonus checker. |
| **abenzago** (benzz) | Program entry point, argument and flag parsing, validation and error cleanup, disorder calculation, medium and adaptive strategies, and benchmark reporting. |

Both contributors integrated and tested the strategies and reviewed the shared interfaces.

## Resources

- Project rules, strategies, benchmarks, and checker requirements.
- Reference for selection and radix sorting.
- Build rules and dependencies.
- Reference for `read`, `write`, and memory management.
- Our peers.

**AI use.** ChatGPT helped plan the work division, explain ranks and sorting strategies, review parsing, memory cleanup, and Makefile behavior, generate and run tests for the sorter and bonus checker, and draft this README from the subject and project code.
