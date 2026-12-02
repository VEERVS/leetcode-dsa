# 3345. Smallest Divisible Digit Product I

## Problem
Given two integers n and t, return the smallest number greater than or equal to n such that the product of its digits is divisible by t.

## My Approach
Used a brute-force approach by checking consecutive numbers starting from n.

1. Iterate from n to 100.
2. For each number, calculate the product of its digits.
3. Extract digits using the modulo operator (% 10).
4. Remove the last digit using integer division (/ 10).
5. Check whether the digit product is divisible by t.
6. Return the first number satisfying the condition.

If no valid number is found, return -1.

## Key Logic

**1. Extract digits**
- `temp % 10` extracts the last digit.
- `temp /= 10` removes the last digit.

**2. Calculate digit product**
- Initialize `prod = 1`.
- Multiply each extracted digit into `prod`.

**3. Check divisibility**
- If `prod % t == 0`, the number satisfies the condition.
- Return the first valid number because we are checking numbers in increasing order.

## Solution

```cpp
class Solution {
public:
    int smallestNumber(int n, int t) {
        for(int i = n; i <= 100; i++){
            int prod = 1;
            int temp = i;

            while(temp > 0){
                prod *= temp % 10;
                temp /= 10;
            }

            if(prod % t == 0){
                return i;
            }
        }

        return -1;
    }
};
```

## Complexity

- Time Complexity: O(1) for this problem's bounded search range.
- Space Complexity: O(1).

## What I Learned
- How to extract digits using `% 10`.
- How to remove digits using `/ 10`.
- How to calculate the product of digits.
- How checking numbers in increasing order guarantees the smallest valid answer.
- How brute force works when the search range is small and bounded.