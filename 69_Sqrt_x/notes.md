
## Problem
Given a non-negative integer `x`, return the square root of `x`, rounded down to the nearest integer.

Do not use any built-in exponent function or operator.

## My Approach
1. Handle the edge case where `x < 2`, returning `x` directly.
2. Apply Binary Search to find the integer square root.
3. Initialize:
   - `left = 1`
   - `right = x / 2`
   - `ans = 0`
4. Calculate `mid` and check whether `mid * mid <= x`.
5. If true, store `mid` in `ans` and search for a larger valid square root.
6. Otherwise, search the left half.
7. Return `ans`.

## Key Logic
- We need the largest integer whose square is less than or equal to `x`.
- If `mid * mid <= x`:
  - `mid` is a valid answer.
  - Store it in `ans`.
  - Move right using `left = mid + 1`.
- Otherwise:
  - `mid` is too large.
  - Move left using `right = mid - 1`.
- Using `long` prevents integer overflow during multiplication.

## Solution
```cpp
class Solution {
public:
    int mySqrt(int x) {
        if(x < 2) return x;

        long left = 1, right = x/2, ans = 0;

        while(left <= right) {
            long mid = left + (right-left)/2;

            if(mid * mid <= x) {
                ans = mid;
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }

        return ans;
    }
};
```

## Complexity
- **Time Complexity:** `O(log x)` — the search space is halved in every iteration.
- **Auxiliary Space:** `O(1)` — only a constant number of variables are used.

## What I Learned
- Binary Search can find the integer square root without using `sqrt()`.
- The answer is the largest integer satisfying `mid * mid <= x`.
- Storing `ans` allows us to retain the last valid candidate.
- For floor-based answer problems, when a candidate is valid, search right to find a larger valid answer.
- Using `long` avoids overflow during multiplication.
```
