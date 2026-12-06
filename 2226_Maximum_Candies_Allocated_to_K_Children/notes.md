# 2226. Maximum Candies Allocated to K Children

## Problem
Given an integer array candies and an integer k, distribute candies among k children such that every child receives the same maximum possible number of candies.

Each child can receive candies from only one pile. A pile can be divided into smaller piles, but different piles cannot be merged.

Return the maximum number of candies each child can receive.

## My Approach
Used Binary Search on Answer with a feasibility function.

1. Set the minimum possible candies per child to 1.
2. Set the maximum possible candies per child to the largest pile size.
3. Use Binary Search to test candidate values.
4. Create an isPossible() function to calculate how many children can receive mid candies.
5. For every pile, calculate `pile / mid`.
6. If the total number of children served is at least k, the candidate is feasible.
7. If feasible, save the answer and search for a larger value.
8. Otherwise, search for a smaller value.

## Key Logic

**1. Feasibility Function**

- Initialize `children = 0`.
- Traverse every candy pile.
- Calculate how many children can receive mid candies using `pile / mid`.
- Add this count to children.
- If `children >= k`, return true.
- Otherwise, return false after checking all piles.

**2. Binary Search**

- `left = 1`
- `right = maximum element in candies`
- `ans = 0`

If `isPossible()` returns true:
- Save mid as a possible answer.
- Search right for a larger feasible value.
- `left = mid + 1`

If `isPossible()` returns false:
- The candidate is too large.
- Search left for a smaller value.
- `right = mid - 1`

## Solution

```cpp
class Solution {
public:
    bool isPossible(vector<int>& candies, long long k, int mid){
        long long children = 0;

        for(int pile : candies){
            children += pile / mid;

            if(children >= k){
                return true;
            }
        }

        return false;
    }

    int maximumCandies(vector<int>& candies, long long k) {
        int left = 1;
        int right = *max_element(candies.begin(), candies.end());
        int ans = 0;

        while(left <= right){
            int mid = left + (right-left)/2;

            if(isPossible(candies, k, mid)){
                ans = mid;
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }

        return ans;
    }
};
```

## Complexity

- Time Complexity: O(n * log M)
  - n = number of candy piles.
  - M = maximum pile size.
  - Each Binary Search iteration traverses the candy array.

- Space Complexity: O(1)
  - Only constant extra variables are used.

## What I Learned
- Binary Search on Answer can also find the maximum feasible answer.
- `pile / mid` calculates how many children can be served by one pile.
- Every child must receive candies from only one pile.
- A larger allocation per child makes the feasibility condition harder to satisfy.
- If a candidate is feasible, search right for a larger answer.
- If a candidate is infeasible, search left.
- `ans = 0` handles cases where no positive allocation is possible.
- Using long long for the children counter prevents integer overflow.