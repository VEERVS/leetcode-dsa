
## Problem
Given an array `nums` containing `n + 1` integers, where every integer is in the range `[1, n]`, find the only repeated number.

The array must not be modified, and only constant extra space can be used.

## My Approach
1. Apply Binary Search on the value range `[1, n]`, rather than searching array indices.
2. Calculate `mid` and count how many elements in the array are less than or equal to `mid`.
3. Compare this count with `mid`:
   - If `count > mid`, the duplicate lies in the range `[left, mid]`.
   - Otherwise, the duplicate lies in `[mid + 1, right]`.
4. Continue until `left == right`.
5. Return `left`.

## Key Logic
- The Pigeonhole Principle guarantees that if more than `mid` elements are in the range `[1, mid]`, at least one value in that range must repeat.
- If `count > mid`, search the lower half using `right = mid`.
- Otherwise, search the upper half using `left = mid + 1`.
- Use `while(left < right)` because the search converges to one possible duplicate value.

## Solution
```cpp
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int left = 1;
        int right = nums.size() - 1;

        while(left < right) {
            int mid = left + (right-left)/2;
            int count = 0;

            for(int num : nums) {
                if(num <= mid) {
                    count++;
                }
            }

            if(count > mid) {
                right = mid;
            }
            else {
                left = mid + 1;
            }
        }

        return left;
    }
};
```

## Complexity
- **Time Complexity:** `O(n log n)` — each Binary Search iteration traverses the entire array.
- **Auxiliary Space:** `O(1)` — only a few variables are used.

## What I Learned
- Binary Search can operate on a value range instead of array indices.
- The Pigeonhole Principle helps identify which half contains the duplicate.
- Counting elements less than or equal to `mid` reveals whether the lower range contains a duplicate.
- `right = mid` is necessary because the duplicate could itself be `mid`.
- This approach solves the problem without modifying the array or using extra data structures.
```
