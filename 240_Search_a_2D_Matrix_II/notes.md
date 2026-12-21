
## Problem
Given an `m x n` integer matrix where:
- Each row is sorted in ascending order from left to right.
- Each column is sorted in ascending order from top to bottom.

Determine whether the target exists in the matrix.

## My Approach
1. Start searching from the top-right corner of the matrix.
2. Initialize:
   - `rows = 0`
   - `cols = matrix[0].size() - 1`
3. Traverse while the row is within the matrix and the column is non-negative.
4. Compare the current element with the target:
   - If equal, return `true`.
   - If smaller, move down by incrementing `rows`.
   - If greater, move left by decrementing `cols`.
5. If the target is not found, return `false`.

## Key Logic
Start from the top-right corner because it allows us to eliminate an entire row or column with each comparison.

- `matrix[rows][cols] == target`: Target found.
- `matrix[rows][cols] < target`: Move down (`rows++`) because every element to the left is even smaller.
- `matrix[rows][cols] > target`: Move left (`cols--`) because every element below is even greater.

This technique is called **Staircase Search**.

## Solution
```cpp id="u8p3kc"
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = 0;
        int cols = matrix[0].size() - 1;

        while(rows < matrix.size() && cols >= 0) {
            if(matrix[rows][cols] == target) {
                return true;
            }
            else if(matrix[rows][cols] < target) {
                rows++;
            }
            else {
                cols--;
            }
        }

        return false;
    }
};
```

## Complexity
- **Time Complexity:** `O(m + n)` — at most `m` downward moves and `n` leftward moves.
- **Auxiliary Space:** `O(1)` — only two index variables are used.

## What I Learned
- A matrix sorted by rows and columns can be searched efficiently using Staircase Search.
- Starting from the top-right corner gives two useful elimination directions.
- A smaller value means moving down.
- A greater value means moving left.
- Each comparison eliminates an entire row or column from consideration.
- Not every sorted matrix problem requires traditional Binary Search.
```
