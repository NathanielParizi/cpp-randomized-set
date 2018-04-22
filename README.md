# Insert Delete GetRandom O(1) in C++

Store one slot per value. Fill a removal hole with the last element and repair its index. Sampling a uniformly chosen slot gives each member equal probability.

## Big O complexity

Insert and remove take O(1) expected amortized time. Sampling takes O(1) expected time. Logical storage is O(n).

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
9
```
