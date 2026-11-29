## Problem
Given a mountain array that strictly increases to a peak element and then strictly decreases, return the index of the peak element.

## My Approach
Used the same slope-based Binary Search approach as LC 162.

Compared the middle element with its next element to identify whether the current position is on an increasing or decreasing slope.

## Key Logic
- If `arr[mid] < arr[mid+1]`, the peak lies to the right.
  - Update `left = mid + 1`.
- Otherwise, the peak is at `mid` or to its left.
  - Update `right = mid`.
- Continue while `left < right`.
- Return `left`.

## Solution
```cpp
class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int left = 0;
        int right = arr.size() - 1;

        while(left < right){
            int mid = left + (right-left)/2;

            if(arr[mid] < arr[mid+1]){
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
- A mountain array has a single peak.
- The slope-based Binary Search pattern can identify the peak efficiently.
- LC 162 and LC 852 use the same core algorithm.
- Recognising reusable patterns reduces unnecessary code and problem-solving time.