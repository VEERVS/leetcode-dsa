
## Problem
Given an integer array `nums` and an integer `k`, split the array into exactly `k` non-empty continuous subarrays such that the largest subarray sum is minimized.

Return the minimized largest sum.

## My Approach
1. Apply Binary Search on Answer.
2. Set `left` to the maximum element because no subarray can have a sum smaller than the largest individual element.
3. Set `right` to the total sum of the array because one subarray could contain the entire array.
4. Use an `isPossible()` function to greedily determine how many subarrays are required for a given maximum allowed sum.
5. If the required number of subarrays is at most `k`, the answer is feasible, so search for a smaller maximum sum.
6. Otherwise, increase the allowed maximum sum.

## Key Logic
- Initialize `subArrays = 1` and `currentSum = 0`.
- Traverse the array:
  - If `currentSum + nums[i] > mid`, start a new subarray and set `currentSum = nums[i]`.
  - Otherwise, add `nums[i]` to the current subarray.
- If `subArrays > k`, return `false`.
- If traversal finishes within `k` subarrays, return `true`.

Binary Search:
- Feasible → `ans = mid`, `right = mid - 1`.
- Not feasible → `left = mid + 1`.

The goal is to find the minimum feasible maximum subarray sum.

## Solution
```cpp
class Solution {
public:
    bool isPossible(vector<int>& nums, int k, int mid){
        int subArrays = 1, currentSum = 0;

        for(int i = 0; i < nums.size(); i++){
            if(currentSum + nums[i] > mid){
                subArrays++;
                currentSum = nums[i];
            }
            else{
                currentSum += nums[i];
            }

            if(subArrays > k) return false;
        }

        return true;
    }

    int splitArray(vector<int>& nums, int k) {
        int left = *max_element(nums.begin(), nums.end());
        int right = accumulate(nums.begin(), nums.end(), 0), ans = right;

        while(left <= right){
            int mid = left + (right-left)/2;

            if(isPossible(nums, k, mid)){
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
Let `n` be the size of the array and `S` be the sum of all elements.

- Finding maximum and sum: `O(n)`
- Binary Search iterations: `O(log(S - max(nums) + 1))`
- Feasibility check: `O(n)` per iteration.
- **Total Time:** `O(n log S)`
- **Auxiliary Space:** `O(1)`

## What I Learned
- Binary Search on Answer can minimize the maximum value.
- Greedy partitioning helps determine whether a candidate maximum sum is feasible.
- The search range is `[max(nums), sum(nums)]`.
- When the number of required subarrays exceeds `k`, the candidate maximum sum is too small.
- When the candidate is feasible, search left to find a smaller valid answer.
- Feasibility checks can use at most `k` groups when the problem requires exactly `k`, because valid groups can be split further for non-negative elements.
