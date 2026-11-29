## Problem
Given an integer array `nums`, find a peak element and return its index.

A peak element is strictly greater than its neighbours. If multiple peaks exist, return the index of any peak.

## My Approach
Used Binary Search based on the slope of adjacent elements.

Compared `nums[mid]` with `nums[mid+1]` to determine whether the search should move towards the increasing or decreasing slope.

## Key Logic
- If `nums[mid] < nums[mid+1]`, we are on an increasing slope.
  - A peak must exist to the right.
  - Update `left = mid + 1`.
- Otherwise, we are on a decreasing slope or at a peak.
  - The peak may be at `mid` or to its left.
  - Update `right = mid`.
- Continue until `left == right`.
- Return `left`.

## Solution
```cpp
class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        while(left < right){
            int mid = left + (right-left)/2;

            if(nums[mid] < nums[mid+1]){
                left = mid + 1;
            }
            else{
                right = mid;
            }
        }
        return left;
    }
};
```

## Complexity
- Time Complexity: O(log n)
- Space Complexity: O(1)

## What I Learned
- Binary Search can work on an unsorted array using a directional property.
- An increasing slope guarantees a peak somewhere to the right.
- A decreasing slope guarantees a peak at mid or somewhere to its left.
- The algorithm narrows the search space until one peak index remains.