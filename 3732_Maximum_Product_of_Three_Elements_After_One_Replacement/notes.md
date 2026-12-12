
## Problem
Given an integer array `nums`, replace exactly one element with any integer in the range `[-10^5, 10^5]`.

After this replacement, find the maximum possible product of three elements at distinct indices.

Return the maximum achievable product.

## My Approach
1. Traverse the array and find the two largest absolute values.
2. Maintain two variables:
   - `max1` = largest absolute value.
   - `max2` = second-largest absolute value.
3. Return their product multiplied by `100000`, since replacing another element with either `100000` or `-100000` allows us to maximize the product.

## Key Logic
- Apply `abs()` to every element because both large positive and large negative values can contribute to a maximum product.
- Maintain the two largest absolute values using a single traversal.
- The replacement value can have magnitude `100000`.
- The maximum product is:

  `max1 * max2 * 100000`

- Use `long long` to prevent integer overflow.

## Solution
```cpp
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1 = 0, max2 = 0;

        for (long long x : nums) {
            x = abs(x);

            if (x > max1) {
                max2 = max1;
                max1 = x;
            } 
            else if (x > max2) {
                max2 = x;
            }
        }

        return max1 * max2 * 100000LL;
    }
};
```

## Complexity
- **Time Complexity:** `O(n)` — one traversal of the array.
- **Auxiliary Space:** `O(1)` — only two variables are maintained.

## What I Learned
- Absolute values help identify the elements with the greatest magnitudes.
- Two-variable tracking can find the largest and second-largest values in one traversal.
- A bounded replacement value can be used strategically to maximize a product.
- `long long` is important when multiplying large values.
- This problem can be solved without sorting or modifying the original array.
```
