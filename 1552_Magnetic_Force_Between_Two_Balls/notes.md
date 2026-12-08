
## Problem
Given an array `position` representing basket positions and an integer `m`, place `m` balls into the baskets such that the minimum distance between any two balls is maximized.

Return the maximum possible minimum distance.

## My Approach
1. Sort the basket positions.
2. Apply Binary Search on the answer (minimum distance).
3. Use an `isPossible()` function to check whether we can place all `m` balls while maintaining at least `mid` distance between consecutive placed balls.
4. If placement is possible, try a larger distance.
5. Otherwise, reduce the distance.

## Key Logic
- Sort positions so we can greedily place balls from left to right.
- Place the first ball at the earliest basket.
- Place the next ball at the earliest available basket whose distance from the last placed ball is at least `mid`.
- If we can place `m` balls, the distance is feasible.
- Since we want to maximize the minimum distance:
  - Feasible → `left = mid + 1`
  - Not feasible → `right = mid - 1`

The greedy strategy works because placing each ball as early as possible leaves maximum room for the remaining balls.

## Solution
```cpp
class Solution {
public:
    bool isPossible(vector<int>& position, int m, int mid) {
        int count = 1, lastPosition = position[0];

        for(int i = 1; i < position.size(); i++) {
            if(position[i] - lastPosition >= mid) {
                count++;
                lastPosition = position[i];
            }

            if(count >= m) return true;
        }

        return false;
    }

    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(), position.end());

        int left = 1;
        int right = position.back() - position.front(), ans = 0;

        while(left <= right) {
            int mid = left + (right - left) / 2;

            if(isPossible(position, m, mid)) {
                ans = mid;
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }

        return ans;
    }
};
```

## Complexity
- Sorting: `O(n log n)`
- Binary Search: `O(log D)` iterations, where `D = max(position) - min(position)`.
- Feasibility check: `O(n)` per iteration.
- **Total Time:** `O(n log n + n log D)`
- **Auxiliary Space:** `O(1)` excluding sorting overhead.

## What I Learned
- Binary Search can be applied to maximize an answer, not just search an array.
- A greedy feasibility check can help determine whether a candidate answer is achievable.
- For maximum feasible answers, move right when the current answer is feasible.
- Placing elements as early as possible can preserve more room for future placements.
- Recognized the combination of Greedy + Binary Search on Answer.
```
