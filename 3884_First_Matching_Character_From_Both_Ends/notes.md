# 3884. First Matching Character From Both Ends

## Problem
Given a string s of length n consisting of lowercase English letters, return the smallest index i such that:

s[i] == s[n - i - 1]

If no such index exists, return -1.

## My Approach
Used a simple linear traversal to compare characters from both ends.

1. Iterate through the string using index i, starting from 0.
2. Compare the character at index i with the character at index `s.size() - i - 1`.
3. If both characters match, immediately return i.
4. If no matching pair is found, return -1.

Since indices are checked in increasing order, the first match is automatically the smallest valid index.

## Key Logic
- `s[i]` accesses the character from the beginning.
- `s[s.size() - i - 1]` accesses the corresponding character from the end.
- Return i as soon as both characters match.
- Return -1 if the entire string is traversed without a match.

## Solution

```cpp
class Solution {
public:
    int firstMatchingIndex(string s) {
        for(int i = 0; i < s.size(); i++){
            if(s[i] == s[s.size() - i - 1]){
                return i;
            }
        }

        return -1;
    }
};
```

## Complexity
- Time Complexity: O(n) — In the worst case, every character is checked.
- Space Complexity: O(1) — Only the loop variable is used.

## What I Learned
- How to compare corresponding characters from opposite ends of a string.
- How to access the last character using `s.size() - 1`.
- Returning immediately helps avoid unnecessary iterations.
- Traversing indices in increasing order guarantees the smallest valid index.