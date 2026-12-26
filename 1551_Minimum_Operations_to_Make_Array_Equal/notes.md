
## Problem
Given an array of length `n` where:

`arr[i] = (2 * i) + 1`

In one operation, choose two indices `x` and `y`, subtract 1 from `arr[x]` and add 1 to `arr[y]`.

Return the minimum number of operations required to make all elements equal.

## My Approach
Instead of performing the operations, directly calculate the minimum number using a mathematical formula.

The initial array consists of consecutive odd numbers:

`[1, 3, 5, 7, 9, ...]`

The minimum operations required can be calculated using:

`(n * n) / 4`

Integer division automatically gives the required result.

## Key Logic
The target value is the average of the array:

`target = n`

The array is symmetric around this average.

For every element below the target, we need to transfer exactly the difference to an element above the target.

For example, when `n = 3`:

`arr = [1, 3, 5]`

Target = 3.

- Transfer 2 from the last element to the first.
- Each operation transfers 1 unit.
- Therefore, minimum operations = 2.

The mathematical formula is:

`minimum operations = floor(n² / 4)`

## Solution
```cpp
class Solution {
public:
    int minOperations(int n) {
        return (n * n) / 4;
    }
};
```

## Complexity
- **Time Complexity:** `O(1)` — only one mathematical calculation.
- **Auxiliary Space:** `O(1)` — no additional data structures.

## What I Learned
- Mathematical observation can eliminate unnecessary simulation.
- The target value is the average of the array.
- Symmetry helps calculate the total required transfers.
- Integer division automatically handles the floor operation.
- Recognising a mathematical pattern can produce an O(1) solution.
```
