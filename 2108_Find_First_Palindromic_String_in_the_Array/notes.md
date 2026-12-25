
## Problem
Given an array of strings `words`, return the first palindromic string in the array.

A string is a palindrome if it reads the same forward and backward.

If no palindrome exists, return an empty string.

## My Approach
1. Traverse the array using a range-based for loop.
2. For each string `w`, use the `equal()` function to compare its first half with its reverse.
3. If both ranges match, the string is a palindrome.
4. Return the first matching string immediately.
5. If no palindrome is found, return an empty string.

## Key Logic
```cpp
equal(w.begin(), w.begin() + w.size() / 2, w.rbegin())
```

- `w.begin()` points to the first character.
- `w.begin() + w.size() / 2` marks the end of the first half.
- `w.rbegin()` starts traversing the string backwards.
- `equal()` compares the characters in these two ranges.

If all compared characters match, the string is a palindrome.

We only need to compare half the string because the other half is checked in reverse order.

## Solution
```cpp
class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        for(const string& w : words) {
            if(equal(w.begin(), w.begin() + w.size() / 2, w.rbegin())) {
                return w;
            }
        }
        return "";
    }
};
```

## Complexity
- **Time Complexity:** `O(n × L)` — where `n` is the number of strings and `L` is the maximum string length. Each string may require checking half its characters.
- **Auxiliary Space:** `O(1)` — no additional data structure is used.

## What I Learned
- `equal()` compares elements across two ranges.
- `rbegin()` provides reverse iteration over a string.
- Comparing only half the string is sufficient to verify a palindrome.
- Range-based loops make array traversal cleaner.
- Returning immediately avoids checking unnecessary strings once the first palindrome is found.
```
