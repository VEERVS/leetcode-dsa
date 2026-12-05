# 1283. Find the Smallest Divisor Given a Threshold

## Problem
Given an array of integers nums and an integer threshold, find the smallest positive divisor such that the sum of the rounded-up division results of all array elements is less than or equal to the threshold.

## My Approach
Used Binary Search on Answer with a feasibility function.

1. Set the minimum possible divisor to 1.
2. Set the maximum possible divisor to the maximum element in nums.
3. Use Binary Search to test candidate divisors.
4. Create an isPossible() function to calculate the sum of rounded-up divisions.
5. If the sum is within the threshold, save the divisor and search for a smaller one.
6. Otherwise, search for a larger divisor.

## Key Logic

**1. Feasibility Function**

- Initialize `sum = 0`.
- Traverse every element in nums.
- Calculate ceiling division using:

  `(num + div - 1) / div`

- Add each result to sum.
- Return true if `sum <= threshold`.

**2. Binary Search**

- `left = 1`
- `right = maximum element in nums`

If `isPossible()` returns true:
- Save mid as a possible answer.
- Search left for a smaller divisor.
- `right = mid - 1`

If `isPossible()` returns false:
- The divisor is too small.
- Search right for a larger divisor.
- `left = mid + 1`

## Solution

```cpp
class Solution {
public:
    bool isPossible(vector<int>& nums, int threshold, int div){
        long long sum = 0;

        for(int num : nums){
            sum += (num + div - 1)/div;
        }

        return sum <= threshold;
    }

    int smallestDivisor(vector<int>& nums, int threshold) {
        int left = 1;
        int right = *max_element(nums.begin(), nums.end()), ans;

        while(left <= right){
            int mid = left + (right-left)/2;

            if(isPossible(nums, threshold, mid)){
                ans = mid;
                right = mid - 1;
            }
            else{
                left = mid + 1;
            }
        }

        return ans;
    }
};
```

## Complexity

- Time Complexity: O(n * log M)
  - n = number of elements.
  - M = maximum element in nums.
  - Each Binary Search iteration traverses the array.

- Space Complexity: O(1)
  - Only constant extra variables are used.

## What I Learned
- Binary Search on Answer can find the smallest valid divisor.
- Ceiling division handles rounded-up division results.
- Increasing the divisor decreases or maintains the total sum.
- A feasibility function checks whether a candidate divisor satisfies the threshold.
- If a divisor is feasible, search left for a smaller divisor.
- If a divisor is not feasible, search right for a larger divisor.
- Early termination can optimize feasibility checking when the sum already exceeds the threshold.