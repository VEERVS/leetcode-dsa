
## Problem
Given a mountain array and a target, return the minimum index where the target exists. Return -1 if it does not exist.

## My Approach
Used three Binary Searches:

1. Find the peak element of the mountain array.
2. Search the increasing part using normal Binary Search.
3. If not found, search the decreasing part using modified Binary Search.

The MountainArray API provides:
- `get(index)` to access an element.
- `length()` to get the array size.

## Key Logic
**1. Find Peak**
- If `get(mid) < get(mid+1)`, we are on the increasing slope. Move right.
- Otherwise, move left, including mid.

**2. Search Increasing Half**
- Apply normal ascending Binary Search.
- If target is smaller, move left.
- If target is greater, move right.

**3. Search Decreasing Half**
- If target is smaller than `get(mid)`, move right.
- If target is greater than `get(mid)`, move left.

Search the increasing half first to guarantee the minimum index when duplicates exist on both sides.

## Solution
```cpp
class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int left = 0;
        int right = mountainArr.length() - 1;

        // Find peak
        while (left < right) {
            int mid = left + (right - left) / 2;

            if (mountainArr.get(mid) < mountainArr.get(mid + 1)) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }

        int peak = left;

        // Search increasing half
        left = 0;
        right = peak;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (mountainArr.get(mid) == target) {
                return mid;
            } else if (mountainArr.get(mid) < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        // Search decreasing half
        left = peak + 1;
        right = mountainArr.length() - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (mountainArr.get(mid) == target) {
                return mid;
            } else if (mountainArr.get(mid) > target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return -1;
    }
};
```

## Complexity
- Time: O(log n) Binary Search iterations.
- Space: O(1).

Note: The MountainArray API calls are also counted by LeetCode. The solution must stay within the 100-call limit.

## What I Learned
- A mountain array can be divided into increasing and decreasing sorted halves.
- Peak finding uses slope-based Binary Search.
- Binary Search can be combined multiple times in one problem.
- Search the left/increasing half first when the minimum index is required.
- Always respect API restrictions in interactive problems.
