class Solution {
public:
    int reverse(int n){
        int rev = 0;
        while(n != 0){
            rev = rev * 10 + (n%10);
            n /= 10;
        }
        return rev;
    }
    
    int findMirrorException(vector<int>& nums) {
        for(int i=0; i<nums.size(); i++){
            int found = 0;
            for(int j=0; j<nums.size(); j++){
                if(reverse(nums[i]) == nums[j]){
                    found = 1;
                    break;
                }
            }
            if(!found){
                return nums[i];
            }
        }
        return -1;
    }
};