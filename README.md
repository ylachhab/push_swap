# Push Swap

A C sorting exercise that emits a sequence of stack operations for a
list of distinct integers. Input parsing and sorting live in [`src`](src).
The [`bonus`](bonus) directory contains a checker implementation.

```sh
make
./push_swap 3 2 1
```

The output is a list of operations, one per line. Build the checker
with `make bonus` if you want to verify a generated sequence against
the same input.
