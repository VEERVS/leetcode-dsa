# 1011. Capacity To Ship Packages Within D Days

## Problem
Given an array of package weights and an integer days, find the minimum ship capacity required to deliver all packages within the given number of days.

Packages must be shipped in the given order, and the total weight loaded on the ship each day cannot exceed its capacity.

## My Approach
Used Binary Search on Answer with a greedy feasibility function.

1. Set the minimum capacity to the maximum individual package weight.
2. Set the maximum capacity to the sum of all package weights.
3. Use Binary Search to test possible ship capacities.
4. Create an isPossible() function to calculate the number of days required for a given capacity.
5. If the capacity is feasible, save it and search for a smaller capacity.
6. Otherwise, search for a larger capacity.

## Key Logic

**1. Feasibility Function**

- Initialize `d = 1` and `currentLoad = 0`.
- Traverse packages in their original order.
- If adding the current package exceeds the capacity:
  - Start a new day.
  - Set `currentLoad = weight`.
- Otherwise, add the package to the current day's load.
- Check whether the required days are within the allowed days.

**2. Binary Search**

Search boundaries:

- `left = maximum package weight`
- `right = sum of all package weights`

If `isPossible()` returns true:
- Save the current capacity as a possible answer.
- Search left for a smaller capacity.
- `right = mid - 1`

If `isPossible()` returns false:
- Capacity is insufficient.
- Search right for a larger capacity.
- `left = mid + 1`

## Solution

```cpp
class Solution {
public:
    bool isPossible(vector<int>& weights, int days, int capacity){
        int d = 1;
        int currentLoad = 0;

        for(int weight : weights){
            if(currentLoad + weight > capacity){
                d++;
                currentLoad = weight;
            }
            else{
                currentLoad += weight;
            }
        }

        return d <= days;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int left = *max_element(weights.begin(), weights.end());
        int right = accumulate(weights.begin(), weights.end(), 0);
        int ans = right;

        while(left <= right){
            int mid = left + (right-left)/2;
            int capacity = mid;

            if(isPossible(weights, days, mid)){
                ans = capacity;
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

- Time Complexity: O(n * log(S - M + 1))
  - n = number of packages.
  - S = sum of all package weights.
  - M = maximum individual package weight.
  - Each Binary Search iteration checks all packages.

- Space Complexity: O(1)
  - Only constant extra variables are used.

## What I Learned
- Binary Search on Answer can find minimum shipping capacity.
- Greedy simulation can be used inside an isPossible() function.
- Package order must be preserved.
- When adding a package exceeds capacity, a new day must begin.
- Minimum possible capacity is the maximum individual package weight.
- Maximum possible capacity is the sum of all package weights.
- Feasible capacity means we should search for a smaller capacity.
- Infeasible capacity means we need a larger capacity.