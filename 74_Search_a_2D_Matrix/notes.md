
## Problem
Given an `m x n` integer matrix with the following properties:
- Each row is sorted in non-decreasing order.
- The first element of each row is greater than the last element of the previous row.

Return `true` if the target exists in the matrix, otherwise return `false`.

## My Approach
1. Treat the 2D matrix as a virtually flattened sorted 1D array.
2. Calculate the total number of elements using `m * n`.
3. Initialize Binary Search:
   - `left = 0`
   - `right = m * n - 1`
4. Calculate `mid` in each iteration.
5. Convert the virtual 1D index into 2D coordinates:
   - `row = mid / n`
   - `col = mid % n`
6. Compare `matrix[row][col]` with the target:
   - If equal, return `true`.
   - If smaller, search right.
   - If greater, search left.
7. If the loop finishes without finding the target, return `false`.

## Key Logic
The 2D matrix can be treated as a sorted 1D array because of its given properties.

Index conversion:

`row = mid / n`

`col = mid % n`

For a matrix with 4 columns:
- Virtual index 6 → `row = 1`, `col = 2`.
- Virtual index 9 → `row = 2`, `col = 1`.

Binary Search follows the same logic as a normal sorted array.

## Solution
```cpp id="k7m2pa"
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        int left = 0, right = m * n - 1;

        while(left <= right) {
            int mid = left + (right-left)/2;
            int row = mid / n;
            int col = mid % n;

            if(matrix[row][col] == target) {
                return true;
            }
            else if(matrix[row][col] < target) {
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }

        return false;
    }
};
```

## Complexity
- **Time Complexity:** `O(log(m * n))` — Binary Search operates on the virtual flattened array.
- **Auxiliary Space:** `O(1)` — no additional matrix or array is created.

## What I Learned
- Binary Search can be applied to a 2D matrix by treating it as a virtual 1D array.
- Division by the number of columns gives the row index.
- Modulo by the number of columns gives the column index.
- A sorted matrix with the given row-ordering properties behaves like one globally sorted array.
- We can perform Binary Search without actually flattening or modifying the matrix.
```
