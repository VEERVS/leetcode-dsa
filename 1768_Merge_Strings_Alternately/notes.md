
## Problem
Given two strings `word1` and `word2`, merge them by adding their characters in alternating order, starting with `word1`.

If one string is longer than the other, append its remaining characters to the end.

Return the merged string.

## My Approach
1. Store the lengths of both strings in `m` and `n`.
2. Create an empty result string `res`.
3. Use `res.reserve(m + n)` to reserve enough capacity for the merged string.
4. Iterate from `i = 0` to `max(m, n) - 1`.
5. In each iteration:
   - If `i < m`, append `word1[i]`.
   - If `i < n`, append `word2[i]`.
6. Return the merged string.

## Key Logic
- `max(m, n)` ensures that the longer string is completely traversed.
- `i < m` prevents accessing an invalid index in `word1`.
- `i < n` prevents accessing an invalid index in `word2`.
- Both independent `if` conditions allow the remaining characters of the longer string to be appended.
- `res.reserve(m + n)` reserves sufficient capacity to reduce unnecessary reallocations.

## Solution
```cpp
class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int m = word1.size(), n = word2.size();
        string res;
        res.reserve(m + n);

        for(int i = 0; i < max(m, n); ++i) {
            if(i < m) res.push_back(word1[i]);
            if(i < n) res.push_back(word2[i]);
        }

        return res;
    }
};
```

## Complexity
- **Time Complexity:** `O(m + n)` — every character from both strings is appended exactly once.
- **Auxiliary Space:** `O(m + n)` — the result string stores all characters from both input strings.

## What I Learned
- Two strings can be traversed simultaneously using a single loop.
- Independent `if` conditions handle strings of unequal lengths.
- `max(m, n)` ensures both strings are fully processed.
- `push_back()` efficiently appends individual characters.
- `reserve()` can reduce reallocations when the final string size is known.
```
