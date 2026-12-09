class Solution {
public:
    bool isPossible(vector<int>& nums, int k, int mid){
        int subArrays = 1, currentSum = 0;
        for(int i=0; i<nums.size(); i++){
            if(currentSum + nums[i] > mid){
                subArrays++;
                currentSum = nums[i];
            }
            else{
                currentSum += nums[i];
            }
            if(subArrays > k) return false;
        }
        return true;
    }

    int splitArray(vector<int>& nums, int k) {
        int left = *max_element(nums.begin(), nums.end());
        int right = accumulate(nums.begin(), nums.end(), 0), ans = right;
        while(left <= right){
            int mid = left + (right-left)/2;
            if(isPossible(nums, k, mid)){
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