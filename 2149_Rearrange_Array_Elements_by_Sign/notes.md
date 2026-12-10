
## Problem
Given a 0-indexed integer array `nums` of even length containing an equal number of positive and negative integers, rearrange the array such that:

1. Every consecutive pair of integers has opposite signs.
2. The relative order of positive integers is preserved.
3. The relative order of negative integers is preserved.
4. The rearranged array starts with a positive integer.

Return the rearranged array.

## My Approach
1. Create an answer array `ans` of the same size as `nums`.
2. Maintain two pointers:
   - `posIndex = 0` for positive elements.
   - `negIndex = 1` for negative elements.
3. Traverse the original array.
4. If an element is positive, place it at `ans[posIndex]` and increment `posIndex` by 2.
5. If an element is negative, place it at `ans[negIndex]` and increment `negIndex` by 2.
6. Return the rearranged array.

## Key Logic
- Positive elements occupy even indices: `0, 2, 4, ...`
- Negative elements occupy odd indices: `1, 3, 5, ...`
- Both pointers advance by 2, maintaining alternating signs.
- Traversing the original array preserves the relative order of elements having the same sign.

## Solution
```cpp
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        int posIndex = 0;
        int negIndex = 1;

        for (int num : nums) {
            if (num > 0) {
                ans[posIndex] = num;
                posIndex += 2;
            } else {
                ans[negIndex] = num;
                negIndex += 2;
            }
        }

        return ans;
    }
};
```

## Complexity
- **Time Complexity:** `O(n)` — one traversal of the input array.
- **Auxiliary Space:** `O(n)` — the answer array stores all rearranged elements.

## What I Learned
- Index-based placement can simplify array rearrangement problems.
- Even indices can store positive elements while odd indices store negative elements.
- Traversing the original array preserves relative order automatically.
- Using two pointers that increment by 2 achieves alternating placement in a single pass.
- This approach avoids explicitly separating positive and negative elements into two additional arrays.
```
