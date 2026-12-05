# 1482. Minimum Number of Days to Make m Bouquets

## Problem
Given an array bloomDay, two integers m and k, find the minimum number of days needed to make m bouquets.

Each bouquet requires exactly k adjacent flowers. A flower can only be used once and can be picked only after it has bloomed.

Return -1 if it is impossible to make the required bouquets.

## My Approach
Used Binary Search on Answer with a greedy feasibility function.

1. Set the minimum search boundary to the minimum bloom day.
2. Set the maximum search boundary to the maximum bloom day.
3. Use Binary Search to find the minimum feasible day.
4. Create an isPossible() function to check whether at least m bouquets can be formed by a given day.
5. Count consecutive bloomed flowers.
6. Whenever k consecutive flowers are collected, form one bouquet and reset the flower counter.
7. If the required bouquets are formed, return true.
8. If the day is feasible, search for an earlier day; otherwise, search for a later day.

## Key Logic

**1. Feasibility Function**

- Initialize `boq = 0` and `flow = 0`.
- If `bloomDay[i] <= day`, increment the consecutive flower count.
- Otherwise, reset `flow = 0` because adjacency is broken.
- When `flow == k`, increment the bouquet count and reset `flow = 0`.
- Return true as soon as `boq >= m`.

**2. Binary Search**

- `left` = minimum bloom day.
- `right` = maximum bloom day.

If `isPossible()` returns true:
- Save `mid` as a possible answer.
- Search for an earlier feasible day.
- `right = mid - 1`

If `isPossible()` returns false:
- More flowers need time to bloom.
- Search for a later day.
- `left = mid + 1`

## Solution

```cpp
class Solution {
public:
    bool isPossible(vector<int>& bloomDay, int m, int k, int day){
        int boq = 0, flow = 0;

        for(int i = 0; i < bloomDay.size(); i++){
            if(bloomDay[i] <= day){
                flow++;
            }
            else{
                flow = 0;
            }

            if(flow == k){
                boq++;
                flow = 0;
            }

            if(boq >= m){
                return true;
            }
        }

        return false;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        int left = *min_element(bloomDay.begin(), bloomDay.end());
        int right = *max_element(bloomDay.begin(), bloomDay.end());
        int ans = -1;

        while(left <= right){
            int mid = left + (right-left)/2;

            if(isPossible(bloomDay, m, k, mid)){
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

- Time Complexity: O(n * log(Dmax - Dmin + 1))
  - n = number of flowers.
  - Dmax = maximum bloom day.
  - Dmin = minimum bloom day.
  - Each Binary Search iteration traverses the flower array.

- Space Complexity: O(1)
  - Only constant extra variables are used.

## What I Learned
- Binary Search on Answer can find the minimum day required to satisfy a condition.
- Consecutive elements can be tracked using a counter.
- An unbloomed flower breaks the adjacency sequence.
- Used flowers must not be reused in another bouquet.
- Greedy counting can be implemented inside an isPossible() function.
- Feasible days allow searching left for an earlier answer.
- Infeasible days require searching right.
- An impossible bouquet requirement can be detected using m * k > n.