class Solution {
public:
    bool isPossible(vector<int>& candies, long long k, int mid){
        long long children = 0;
        for(int pile : candies){
            children += pile/mid;
            if(children >= k){
                return true;
            }
        }
        return false;
    }

    int maximumCandies(vector<int>& candies, long long k) {
        int left = 1;
        int right = *max_element(candies.begin(), candies.end()), ans = 0;
        while(left <= right){
            int mid = left + (right-left)/2;
            if(isPossible(candies, k, mid)){
                ans = mid;
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }
        return ans;
    }
};