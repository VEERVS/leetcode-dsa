# 875. Koko Eating Bananas

## Problem
Given an array of banana piles and an integer h representing the available hours, find the minimum eating speed k at which Koko can finish all bananas within h hours.

Each pile takes a whole number of hours to finish. Koko can eat from only one pile per hour.

## My Approach
Used Binary Search on Answer to find the minimum feasible eating speed.

1. Set the minimum possible speed as 1.
2. Set the maximum possible speed as the largest pile.
3. Use Binary Search to test candidate speeds.
4. Create an isPossible() function to calculate the total hours required at a given speed.
5. If the speed is feasible, save it and search for a smaller speed.
6. Otherwise, search for a larger speed.

## Key Logic

**1. Feasibility Function**

Calculate the hours required for each pile using ceiling division:

hours = (pile + k - 1) / k

Add the hours for all piles and check whether the total is within h.

**2. Binary Search**

- If isPossible(mid) is true:
  - Save mid as a possible answer.
  - Search left for a smaller feasible speed.
  - right = mid - 1

- If isPossible(mid) is false:
  - Speed is too slow.
  - Search right for a larger speed.
  - left = mid + 1

## Solution

```cpp
class Solution {
public:
    bool isPossible(vector<int>& piles, int h, int k){
        long long hours = 0;

        for(int pile : piles){
            hours += (pile + k - 1)/k;
        }

        return hours <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1, ans;
        int right = *max_element(piles.begin(), piles.end());

        while(left <= right){
            int mid = left + (right-left)/2;
            int k = mid;

            if(isPossible(piles, h, k)){
                ans = k;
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
  - n = number of piles.
  - M = maximum pile size.
  - Each Binary Search iteration checks all piles.

- Space Complexity: O(1)
  - Only constant extra variables are used.

## What I Learned

- Binary Search can be applied to possible answers, not just sorted arrays.
- Feasibility functions help determine whether a candidate answer works.
- Ceiling division is useful when calculating the number of complete units required.
- If a minimum feasible answer works, search left for a smaller answer.
- If a candidate is not feasible, search right for a larger answer.
- The monotonic nature of feasibility makes Binary Search possible.