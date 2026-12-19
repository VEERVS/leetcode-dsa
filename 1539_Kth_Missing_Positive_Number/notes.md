
## Problem
Given a strictly increasing sorted array of positive integers `arr` and an integer `k`, return the kth positive integer that is missing from the array.

## My Approach
1. Apply Binary Search on the array indices.
2. Initialize `left = 0` and `right = arr.size() - 1`.
3. Calculate the number of missing positive integers before the element at index `mid` using:

   `missing = arr[mid] - (mid + 1)`

4. If the missing count is smaller than `k`, search the right half.
5. Otherwise, search the left half.
6. After Binary Search, return `left + k`.

## Key Logic
- If no positive integers were missing, the value at index `i` would be `i + 1`.
- The difference between the actual value and expected value gives the number of missing positive integers before that element.

  `missing = arr[i] - (i + 1)`

- Binary Search finds the first index where the missing count is greater than or equal to `k`.

Binary Search conditions:
- If `arr[mid] - (mid + 1) < k`, move right using `left = mid + 1`.
- Otherwise, move left using `right = mid - 1`.

Final answer:

`answer = left + k`

This works because among the first `left + k` positive integers, `left` are present in the array and `k` are missing.

## Solution
```cpp id="p9h3ka"
class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int left = 0, right = arr.size() - 1;

        while(left <= right) {
            int mid = left + (right-left)/2;

            if(arr[mid] - (mid+1) < k) {
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }

        return left + k;
    }
};
```

## Complexity
- **Time Complexity:** `O(log n)` — Binary Search halves the search space in each iteration.
- **Auxiliary Space:** `O(1)` — only a constant number of variables are used.

## What I Learned
- Binary Search can find missing elements in a sorted array without explicitly storing them.
- The difference between the actual value and expected value reveals how many numbers are missing.
- The missing count is monotonically non-decreasing, making Binary Search possible.
- Finding the first index where the missing count reaches `k` is a lower-bound problem.
- The final answer can be derived using `left + k`.
- Understanding the mathematical relationship between indices and values can eliminate the need for extra data structures.
```
