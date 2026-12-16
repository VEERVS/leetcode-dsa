
## Problem
Given a sorted array where every element appears exactly twice except for one element that appears exactly once, find and return the single element.

The solution must run in `O(log n)` time and `O(1)` auxiliary space.

## My Approach
1. Apply Binary Search on the array indices.
2. Initialize `left = 0` and `right = nums.size() - 1`.
3. Calculate `mid` in every iteration.
4. Use `mid ^ 1` to find the matching index of the current element:
   - Even index → next index.
   - Odd index → previous index.
5. Compare `nums[mid]` with `nums[mid ^ 1]`:
   - If equal, the pair is intact, so search the right half.
   - Otherwise, the single element is at `mid` or in the left half.
6. Continue until `left == right` and return `nums[left]`.

## Key Logic
- Before the single element, pairs begin at even indices: `(0,1), (2,3), (4,5)`.
- After the single element, pair alignment shifts to odd indices.
- XOR with `1` toggles the last bit of an index:
  - Even `mid` → `mid ^ 1` gives `mid + 1`.
  - Odd `mid` → `mid ^ 1` gives `mid - 1`.
- If `nums[mid] == nums[mid ^ 1]`, the pair is correctly aligned, so the single element lies to the right.
- Otherwise, search the left half, including `mid`.

## Solution
```cpp id="j4d8ps"
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        while(left < right) {
            int mid = left + (right-left)/2;

            if(nums[mid] == nums[mid ^ 1]) {
                left = mid + 1;
            }
            else {
                right = mid;
            }
        }

        return nums[left];
    }
};
```

## Complexity
- **Time Complexity:** `O(log n)` — the search space is halved in each iteration.
- **Auxiliary Space:** `O(1)` — only a constant number of variables are used.

## What I Learned
- Binary Search can use index patterns instead of directly comparing values with a target.
- A single element shifts the pairing alignment of all subsequent elements.
- XOR with `1` flips the last bit, making even indices point to the next index and odd indices point to the previous index.
- An intact pair means the single element is to the right.
- A broken pair means the single element is at `mid` or to the left.
- `while(left < right)` allows the search to converge on the single element.
```
