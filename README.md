*This project has been created as part of the 42 curriculum by \<moait-mo\>, \<ajenah\>.*

# Push_swap

## Description

**Push_swap** sorts integers in ascending order using two stacks, `a` and `b`, and a limited set of operations. The goal is to use as few operations as possible. When the program is done, `a` must be sorted and `b` must be empty.

```text
        START                                 END

   a          b                          a          b
 ┌───┐      ┌───┐                      ┌───┐      ┌───┐
 │ 3 │      │   │                      │ 1 │      │   │
 │ 1 │      │   │    push_swap ──▶     │ 2 │      │   │
 │ 2 │      │   │                      │ 3 │      │   │
 └───┘      └───┘                      └───┘      └───┘
```

The project has four strategies (**Simple**, **Medium**, **Complex** and **Adaptive**) and an optional **benchmark mode** that gives an overview of the sort.

### Operations

| Operation | Effect |
|---|---|
| `sa` / `sb` | Swap the two top elements of `a` / `b` |
| `ss` | `sa` and `sb` together |
| `pa` / `pb` | Push the top element to `a` / to `b` |
| `ra` / `rb` | Rotate up: the first element becomes the last |
| `rr` | `ra` and `rb` together |
| `rra` / `rrb` | Reverse rotate: the last element becomes the first |
| `rrr` | `rra` and `rrb` together |

## Instructions

### Compilation

```bash
make          # builds push_swap
make bonus    # builds checker
make clean    # removes object files
make fclean   # removes object files and binaries
make re       # fclean + make
```

### Execution

```bash
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] numbers...
```

You can choose any strategy, with or without the benchmark. If no strategy is given, **Adaptive** is used.

```bash
./push_swap --simple --bench 9 8 7 6 5
```

## Algorithms

| Strategy | Method | Operations | Flag |
|---|---|---|---|
| Simple | Selection sort | O(n²) | `--simple` |
| Medium | Chunk sort | O(n√n) | `--medium` |
| Complex | Radix sort | O(n log n) | `--complex` |
| Adaptive | Chosen by disorder | Depends on the case | `--adaptive` (default) |

All strategies keep the `n` elements in the two stacks (linked lists), so they use **O(n)** space in total and **O(1)** extra space.

### Simple: selection sort, O(n²)

It searches for the smallest number in `a`, checks whether it is in the top or bottom half, brings it to the top the shortest way, and pushes it to `b`. This repeats until `a` is empty, then everything is pushed back to `a`. It is easy to implement and understand.

```mermaid
flowchart LR
    A[Find smallest in a] --> B{Top half?}
    B -- yes --> C[ra until on top]
    B -- no --> D[rra until on top]
    C --> E[pb]
    D --> E
    E --> F{a empty?}
    F -- no --> A
    F -- yes --> G[pa everything back]
```

**Cost:** each of the `n` numbers needs at most about `n/2` rotations, so O(n²).

### Medium: chunk sort, O(n√n)

Each number first gets an **index** (its rank from `0` to `n-1`). The indexes are split into chunks of about √n.

1. Go through `a`: push the numbers of the current chunk to `b` and rotate past the others.
2. Start with the chunk of biggest numbers and continue chunk by chunk.
3. Push everything back to `a`, which leaves the numbers roughly ordered.
4. Finish with the selection sort: each next smallest number is now close to the top or bottom.

```mermaid
flowchart LR
    A[Index numbers] --> B[Push chunks to b<br/>biggest first]
    B --> C[Push all back to a]
    C --> D[Selection sort]
```

**Cost:** about √n passes over at most `n` numbers for the chunks, then at most about √n rotations for each of the `n` numbers. Total O(n√n).

### Complex: radix sort, O(n log n)

It sorts the indexes **bit by bit**. It first finds the biggest index to know how many bits are needed. Then, from the least significant bit to the most significant:

- if the bit is `0`, push the number to `b` (`pb`)
- if the bit is `1`, rotate it (`ra`)

After each bit, everything in `b` is pushed back to `a`.

Example with the indexes `2 0 3 1` (left is the top):

| Step | Stack `a` |
|---|---|
| Start | `2(10) 0(00) 3(11) 1(01)` |
| After bit 0 | `2(10) 0(00) 3(11) 1(01)` |
| After bit 1 | `0(00) 1(01) 2(10) 3(11)` |

**Cost:** about log₂ n passes, each using at most `2n` operations. Total O(n log n).

### Adaptive

It measures the disorder and chooses one of the three methods above.

```mermaid
flowchart TD
    A[Compute disorder] --> B{disorder < 0.2?}
    B -- yes --> C["Simple · O(n²)"]
    B -- no --> D{disorder < 0.5?}
    D -- yes --> E["Medium · O(n√n)"]
    D -- no --> F["Complex · O(n log n)"]
```

**Why these thresholds:** they are the three regimes set by the subject. The more disordered the input, the more a method with better growth matters.

## Disorder metric

Disorder is a number between **0** and **1** that tells how far the initial stack `a` is from being sorted. Every pair where a bigger number comes before a smaller one is a mistake.

```text
disorder = mistakes / total pairs

 0.0 ├────────┼──────────────┼─────────────────────────┤ 1.0
     │ Simple │    Medium    │         Complex         │
     0       0.2            0.5                        1
  sorted                                          reversed
```

## Benchmark

The `--bench` flag summarizes the sort in five lines: the disorder, the strategy and its complexity, the total number of operations, and the count of each operation. It is written to `stderr`, so it does not mix with the operations.

```text
[bench] disorder: 100.00%
[bench] strategy: Simple / O(n²)
[bench] total_ops: 14
[bench] sa: 0 sb: 0 ss: 0 pa: 5 pb: 5
[bench] ra: 1 rb: 0 rr: 0 rra: 3 rrb: 0 rrr: 0
```

## Bonus: checker

`checker` checks whether the operations generated by `push_swap` really sort the stack.

| Output | Meaning |
|---|---|
| `OK` | `a` is sorted and `b` is empty |
| `KO` | Any other result |
| `Error` | Invalid argument or operation |

```bash
make bonus
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG
```

## Contributions

| Part | Done by |
|---|---|
| Operations, simple strategy, README, shortening long functions | ajenah |
| Medium strategy, complex strategy, checker | moait-mo |
| Parsing and helper functions | Both (peer programming) |

## Resources

### References

- [Medium](https://medium.com)
- [VisuAlgo](https://visualgo.net)
- [GeeksforGeeks](https://www.geeksforgeeks.org)
- YouTube channels: Hassan EL BAHI, CodeLucky

### Use of AI

AI was used to test some functions, point out memory leaks, generate tester code, review the project against the subject, and format and correct this README.
