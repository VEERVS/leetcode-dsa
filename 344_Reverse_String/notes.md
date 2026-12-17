
## Problem
Write a function that reverses a string represented as an array of characters `s`.

The input array must be modified in-place using `O(1)` extra memory.

## My Approach
1. Calculate the size of the string using `n = s.size()`.
2. Traverse only the first half of the array using `i < n/2`.
3. Store the current character in a temporary variable.
4. Swap the character at index `i` with the character at index `n-i-1`.
5. Continue until the middle of the array is reached.

## Key Logic
- Use two symmetric positions:
  - `i` starts from the beginning.
  - `n-i-1` starts from the end.
- Swap both characters using a temporary variable.
- Only traverse half the array because every swap handles two positions.
- For odd-length strings, the middle character remains unchanged.

## Solution
```cpp id="w2m9kf"
class Solution {
public:
    void reverseString(vector<char>& s) {
        int n = s.size();

        for(int i = 0; i < n/2; i++) {
            char temp = s[i];
            s[i] = s[n-i-1];
            s[n-i-1] = temp;
        }
    }
};
```

## Complexity
- **Time Complexity:** `O(n)` — approximately half the array is traversed.
- **Auxiliary Space:** `O(1)` — only one temporary character is used.

## What I Learned
- Two Pointers can be used to reverse an array in-place.
- Symmetric indices can be calculated using `n-i-1`.
- Only half the array needs to be traversed.
- In-place swapping avoids creating an additional array.
- The middle element of an odd-length array does not need to be swapped.
```
