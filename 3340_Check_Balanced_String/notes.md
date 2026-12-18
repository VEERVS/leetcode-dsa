
## Problem
Given a string `num` consisting only of digits, determine whether it is balanced.

A string is balanced if the sum of digits at even indices is equal to the sum of digits at odd indices.

Return `true` if the string is balanced, otherwise return `false`.

## My Approach
1. Initialize two variables:
   - `sumEven = 0` for digits at even indices.
   - `sumOdd = 0` for digits at odd indices.
2. Traverse the string using a loop.
3. Check the index using `i % 2`:
   - If the index is even, add the digit to `sumEven`.
   - Otherwise, add the digit to `sumOdd`.
4. Convert each character into its integer value by subtracting `'0'`.
5. Return whether both sums are equal.

## Key Logic
- Even indices: `0, 2, 4, ...`
- Odd indices: `1, 3, 5, ...`
- `i % 2 == 0` identifies even indices.
- `num[i] - '0'` converts a numeric character into its integer value.
- The string is balanced if:

  `sumEven == sumOdd`

## Solution
```cpp
class Solution {
public:
    bool isBalanced(string num) {
        int sumOdd = 0, sumEven = 0;

        for(int i = 0; i < num.size(); i++) {
            if(i % 2 == 0) {
                sumEven += num[i] - '0';
            }
            else {
                sumOdd += num[i] - '0';
            }
        }

        return sumOdd == sumEven;
    }
};
```

## Complexity
- **Time Complexity:** `O(n)` — one traversal of the string.
- **Auxiliary Space:** `O(1)` — only two variables are used.

## What I Learned
- Index parity can be used to separate elements into two groups.
- The modulo operator `% 2` identifies even and odd indices.
- Subtracting `'0'` converts a digit character into its integer value.
- Maintaining separate sums allows efficient single-pass processing.
- A direct comparison of the two sums determines whether the string is balanced.
```
