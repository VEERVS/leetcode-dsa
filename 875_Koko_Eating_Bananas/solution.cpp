class Solution {
public:
    bool isPossible(vector<int>& piles, int h, int k){
        long long hours = 0;
        for(int pile : piles){
            hours += (pile + k - 1)/k;
        }
        return hours <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1, ans;
        int right = *max_element(piles.begin(), piles.end());
        while(left <= right){
            int mid = left + (right-left)/2;
            int k = mid;
            if(isPossible(piles, h, k)){
                ans = k;
                right = mid - 1;
            }
            else{
                left = mid + 1;
            }
        }
        return ans;
    }
};