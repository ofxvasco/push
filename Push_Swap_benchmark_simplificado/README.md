*This project has been created as part of the 42 curriculum by azamhaou, muballou.*

# Push_swap

## Description

Sort distinct signed integers in stack A using two stacks and the 11 allowed
operations. Index zero is the top. Both arrays are allocated with capacity for
all input values, and the sum of their logical sizes is invariant. No global
variables are needed. The Makefile builds the included Libft and Push_swap
sources.

## Instructions

```sh
make
make bonus
./push_swap --simple 4 -1 8 2
./push_swap --medium "4 -1 8 2"
./push_swap --complex 4 -1 8 2
./push_swap --adaptive 4 -1 8 2
./push_swap 4 -1 8 2
make clean
make fclean
make re
```

Pass at most one strategy flag before the numbers. Adaptive is the default.
Arguments can contain whitespace-separated integers. Invalid integers,
out-of-range values, duplicates and invalid flags print `Error` to stderr.
Sorted input and calls without numbers emit no instructions.

## Benchmark mode

Pass `--bench` before the numbers. You can put the strategy flag before or
after `--bench`.

```sh
./push_swap --bench --adaptive 7 6 2
./push_swap --complex --bench "4 -1 8 2" > moves.txt 2> bench.txt
./push_swap --bench 7 6 2 > /dev/null
```

The report goes to stderr after sorting. It shows the initial disorder to
two decimal places, the strategy and its operation complexity, the total
number of moves, and counts for all eleven operations. The adaptive report
uses the complexity of the algorithm selected for that input. The counters
track emitted instructions, including a combined operation as a single
instruction. Their sum gives the total. Stdout contains only the move
sequence.

## Checker bonus

```sh
make bonus
./push_swap --bench --adaptive "4 67 3 87 23" | ./checker "4 67 3 87 23"
printf 'sa\n' | ./checker 2 1
```

The checker takes the starting stack and reads each newline-terminated
instruction from stdin with our `get_next_line`. It matches each line
against the shared instruction names using an integer index. Both binaries
use the same parser and stack operations. At EOF, the checker prints `OK` when A
is sorted and B is empty, or `KO` otherwise, using our `ft_printf`. Invalid
arguments, instructions and read errors print `Error` to stderr. With no
arguments, it exits without output.

## Algorithms

- Simple: the original selection sort extracts the minimum of A, brings it to
  the top using the shorter rotation direction, and pushes it to B. Once the
  remaining elements of A are sorted, it returns the extracted minima to A.
  At most O(n²) emitted operations.
- Medium: the original fixed-chunk bidirectional strategy by azamhaou. First,
  rank compression replaces values by their order-preserving ranks. The chunk
  size is ceil(sqrt(n)). Within a chunk, choose the closest eligible rank in A,
  rotate it to the top, push it to B and rotate B if the rank is in the lower
  half of its chunk. After all chunks, repeatedly extract B's maximum. The
  transfer and reconstruction emit O(n sqrt(n)) operations in the worst case.
  The argument below counts stack instructions.
- Complex: binary least-significant-digit radix on nonnegative ranks. Each bit
  pass rotates the ones and pushes the zeros to B, then restores the zeros to A.
  The pass is stable; at most 2n moves per bit over ceil(log2(n)) bits. Thus
  emitted operations are O(n log n). Rank compression is O(n²) CPU work, not
  emitted moves. Array operations themselves shift elements, so CPU time is not
  equal to the instruction count.
- Adaptive: measure the inversion ratio on the original input. For disorder
  below 0.2 choose Simple; for [0.2, 0.5) choose Medium; for 0.5 or above choose
  Complex. These thresholds follow subject v1.2. They select a baseline for
  relatively ordered input, chunks for intermediate disorder, and bit passes
  for higher disorder. Sorted input is handled before dispatch.

For Medium, let k = ceil(sqrt(n)). In A, consider the circular order of the
eligible ranks at the start of a chunk, with the initial top as a boundary.
The first extraction costs at most n/2 rotations. Each later extraction
extends the visited interval of eligible ranks at one end.
Moving directly to the next eligible rank costs at most the length of the
gap just crossed, including the target. If the direction reverses, the chosen
move costs at most the move to the next rank in the old direction, so charge
it to that skipped gap. Before the same gap can be skipped again, a move
must extend the visited interval on that side and consume the gap. Each gap
can therefore pay for at most one crossing and one reversal. The gap lengths
sum to O(n), so the transfer takes O(n) instructions per chunk.

In B, pushes put a chunk's upper ranks at the front, and push followed by
rotate puts its lower ranks at the back. Thus the two parts of the newest
chunk form one circular block at the ends of B. Older chunks form nested
blocks, exposed in descending order as newer chunks are removed. At the
start of each block, the top is in that block or next to it across the
circular boundary. Removing a rank leaves the top in or immediately after
the remaining block. The next maximum is therefore at most k rotations away.
Reconstruction takes O(nk) instructions. Together the two phases take
O(n ceil(n/k) + nk) = O(n sqrt(n)) instructions. Searching for indices and
shifting array elements also take CPU time.

The arrays and temporary rank array occupy O(n) memory. None of the algorithms
requires recursion.

## Resources

- Subject Push_swap v1.2, sections VI.3 and VI.5.
- Knuth, The Art of Computer Programming, Volume 3: Sorting and Searching.
- Original repository: https://github.com/Gilg4me3h/Push_Swap
- AI assistance: code review, correction and reorganization of the original
  repository, integration of the learner's original Medium, implementation of
  Radix and adaptive dispatch, benchmark instrumentation, checker integration,
  and verification of sorting, memory behavior and formatting.

## Validation

The benchmark format follows the Push_swap v1.2 subject, sections VI.5 and
VI.5.1. Section VI.6 gives performance targets for random stacks of 100 and
500 values. The operation complexity above is measured in emitted moves.

Using Adaptive on 300 random lists of each size, with unique signed integers,
the maximum observed instruction counts were 1,084 for 100 values and 7,609
for 500 values. Each stream sorted correctly and matched the benchmark
counters. Those results meet the subject's good performance thresholds
of fewer than 1,500 and 8,000 moves in this sample.

The source files were checked with 42's Norminette 3.3.60. The sorter,
benchmark and checker were also tested with AddressSanitizer and
UndefinedBehaviorSanitizer.
