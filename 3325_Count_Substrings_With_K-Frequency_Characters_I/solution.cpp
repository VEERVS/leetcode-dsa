class Solution {
public:
    int numberOfSubstrings(string s, int k) {
        int left = 0, ans = 0;
        unordered_map<char, int> freq;

        for(int right=0; right<s.size(); right++){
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