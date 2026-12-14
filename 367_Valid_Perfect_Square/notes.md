
## Problem
Given a positive integer `num`, return `true` if it is a perfect square or `false` otherwise.

A perfect square is an integer that is the product of some integer with itself.

Built-in library functions such as `sqrt()` must not be used.

## My Approach
1. Apply Binary Search over the possible integer square roots.
2. Initialize `left = 1` and `right = num`.
3. Calculate `mid` and its square.
4. Compare `mid * mid` with `num`:
   - If equal, return `true`.
   - If smaller, search the right half.
   - If larger, search the left half.
5. If the loop finishes without finding an exact square, return `false`.

## Key Logic
- Search range: `[1, num]`.
- If `mid * mid == num`, the number is a perfect square.
- If `mid * mid < num`, move right using `left = mid + 1`.
- If `mid * mid > num`, move left using `right = mid - 1`.
- Use `long` for `left`, `right`, `mid`, and `square` to prevent integer overflow when calculating `mid * mid`.

## Solution
```cpp id="d9p4x2"
class Solution {
public:
    bool isPerfectSquare(int num) {
        long left = 1;
        long right = num;

        while (left <= right) {
            long mid = left + (right - left) / 2;
            long square = mid * mid;

            if (square == num) {
                return true;
            } else if (square < num) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return false;
    }
};
```

## Complexity
- **Time Complexity:** `O(log num)` — the search space is halved in each iteration.
- **Auxiliary Space:** `O(1)` — only a constant number of variables are used.

## What I Learned
- Binary Search can be used to find an integer square root without using `sqrt()`.
- Comparing the square of `mid` with the target helps eliminate half the search space.
- Using `long` prevents overflow during multiplication.
- If Binary Search terminates without finding an exact match, the number is not a perfect square.
```
