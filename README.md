# Lab 4 — Stack (vector-backed) & Applications

A `Stack<T>` implemented on top of `std::vector`, plus three exercises built on it.

## Files

- `stack_vector.h` — `Stack<T>` (`Size`, `Top`, `Pop`, `Push`).
- `q1-1.cc` — sort a stack in ascending order using only stack operations.
- `q1-2.cc` — recursively delete the middle element of a stack.
- `q2.cc` — a `Queue<T>` implemented from two stacks.
- `test_lab_4.cc` — GoogleTest unit tests.
- `Makefile` — builds all four targets.

## Build & run

Requires GoogleTest (`-lgtest -lgtest_main -pthread`) for `test_lab_4`.

```
make
./q1-1
./q1-2
./q2
./test_lab_4
```
