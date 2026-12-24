
## Problem
Given an even-length integer array `nums`, Alice and Bob play a game:

1. Alice removes the minimum element from `nums`.
2. Bob removes the next minimum element.
3. Bob appends his removed element to the result array.
4. Alice appends her removed element to the result array.
5. Repeat until `nums` becomes empty.

Return the resulting array.

## My Approach
1. Sort the input array in ascending order.
2. Traverse the sorted array using a loop with `i += 2`.
3. Swap every adjacent pair using `swap(nums[i], nums[i+1])`.
4. Return the modified array.

## Key Logic
- Sorting places all elements in increasing order.
- Every consecutive pair represents one round:
  - `nums[i]` is Alice's minimum.
  - `nums[i+1]` is Bob's minimum.
- Bob's element must be appended first, followed by Alice's.
- Swapping each adjacent pair produces the required result.

Example:

`nums = [5, 4, 2, 3]`

After sorting:

`[2, 3, 4, 5]`

After swapping adjacent pairs:

`[3, 2, 5, 4]`

## Solution
```cpp id="m7q2kp"
class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        for(int i = 0; i < nums.size(); i += 2) {
            swap(nums[i], nums[i + 1]);
        }

        return nums;
    }
};
```

## Complexity
- **Time Complexity:** `O(n log n)` — sorting dominates the runtime; swapping takes O(n).
- **Auxiliary Space:** `O(1)` — the input array is sorted and modified in-place, excluding sorting implementation overhead.

## What I Learned
- Sorting can simplify problems involving repeated minimum-element selection.
- Processing elements in pairs using `i += 2` is useful for pair-based operations.
- `swap()` exchanges adjacent elements efficiently.
- The order of operations in a problem can sometimes be represented directly through array transformations.
- Sorting followed by pairwise swapping can replace repeated minimum-element extraction.
```
