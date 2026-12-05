class Solution {
public:
    bool isPossible(vector<int>& nums, int threshold, int div){
        long long sum = 0;
        for(int num : nums){
            sum += (num + div - 1)/div;
        }
        return sum <= threshold;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {

        int left = 1;
        int right = *max_element(nums.begin(), nums.end()), ans;
        while(left <= right){
            int mid = left + (right-left)/2;
            if(isPossible(nums, threshold, mid)){
                ans = mid;
                right = mid - 1;
            }
            else{
                left = mid + 1;
            }
        }
        return ans;
    }
};