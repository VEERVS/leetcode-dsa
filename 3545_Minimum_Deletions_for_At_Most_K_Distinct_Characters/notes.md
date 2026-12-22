
## Problem
Given a string `s` consisting of lowercase English letters and an integer `k`, delete the minimum number of characters so that the resulting string contains at most `k` distinct characters.

Return the minimum number of deletions required.

## My Approach
1. Create a frequency array of size 26 to store the frequency of each lowercase English character.
2. Traverse the string and calculate the frequency of every character using `freq[c - 'a']++`.
3. Sort the frequency array in ascending order.
4. Since we can keep at most `k` distinct characters, remove all occurrences of the least frequent `26-k` characters.
5. Add their frequencies to the deletion count.
6. Return the total deletions.

## Key Logic
- `freq[c - 'a']` maps each lowercase character to an index from 0 to 25.
- Sorting frequencies in ascending order puts the least frequent characters first.
- To minimise deletions, remove the least frequent distinct characters completely.
- The number of characters to remove is `26 - k`, because the frequency array contains 26 entries.

Example:

For `s = "abc"` and `k = 2`:

- Frequencies: `[1, 1, 1]` (ignoring zero frequencies).
- We need to remove one distinct character.
- Deleting any one character requires one deletion.

Answer: `1`.

## Solution
```cpp id="a7k3pz"
class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        for(char c : s) {
            freq[c - 'a']++;
        }

        sort(freq, freq + 26);

        int deletions = 0;

        for(int i = 0; i < 26-k; i++) {
            deletions += freq[i];
        }

        return deletions;
    }
};
```

## Complexity
- **Time Complexity:** `O(n + 26 log 26)` — frequency counting takes O(n), and sorting the fixed-size frequency array takes O(26 log 26). This simplifies to O(n).
- **Auxiliary Space:** `O(1)` — the frequency array always contains 26 entries.

## What I Learned
- Frequency counting can simplify problems involving distinct characters.
- Sorting frequencies helps identify the least frequent characters.
- To minimise deletions, remove entire characters with the smallest frequencies.
- A fixed-size frequency array is useful when the character set is limited.
- The solution uses a greedy strategy: remove the cheapest distinct characters first.
```
