# 3325. Count Substrings With K-Frequency Characters I

## Problem
Given a string s and an integer k, return the total number of substrings of s where at least one character appears at least k times.

## My Approach
Used Variable Size Sliding Window with an unordered_map to track character frequencies.

1. Initialize `left = 0` and `ans = 0`.
2. Traverse the string using the right pointer.
3. Increase the frequency of the current character.
4. Whenever the current character's frequency becomes at least k:
   - Count all valid substrings starting at the current left position and ending at right or any position after right.
   - Add `s.size() - right` to the answer.
   - Decrease the frequency of the character at left.
   - Move left forward.
5. Continue shrinking while the current character's frequency remains at least k.
6. Return the total answer.

## Key Logic

**1. Frequency Tracking**

- Use `unordered_map<char, int>` to store character frequencies.
- Increment the frequency whenever a character enters the window.

**2. Sliding Window Condition**

```cpp
while(freq[s[right]] >= k)
```

While the current character appears at least k times:

- Add `s.size() - right` to the answer.
- Remove the leftmost character from the frequency map.
- Move the left pointer forward.

**3. Counting Substrings**

```cpp
ans += s.size() - right;
```

Once the window contains a character appearing at least k times, every substring starting at the current left index and ending at right or beyond is valid.

Therefore, the number of valid substrings contributed is `s.size() - right`.

## Solution

```cpp
class Solution {
public:
    int numberOfSubstrings(string s, int k) {
        int left = 0, ans = 0;
        unordered_map<char, int> freq;

        for(int right = 0; right < s.size(); right++){
            freq[s[right]]++;

            while(freq[s[right]] >= k){
                ans += s.size() - right;
                freq[s[left]]--;
                left++;
            }
        }

        return ans;
    }
};
```

## Complexity

- Time Complexity: O(n) — Each character enters and leaves the sliding window at most once.
- Space Complexity: O(1) — The frequency map stores at most 26 lowercase English characters.

## What I Learned
- How to combine Sliding Window with character frequency counting.
- How unordered_map can track character frequencies dynamically.
- How shrinking the window can help count valid substrings.
- How `s.size() - right` counts all valid ending positions from right onward.
- How to count multiple valid substrings without generating them individually.