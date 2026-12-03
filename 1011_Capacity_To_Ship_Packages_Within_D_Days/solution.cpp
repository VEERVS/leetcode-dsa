class Solution {
public:
    bool isPossible(vector<int>& weights, int days, int capacity){
        int d = 1;
        int currentLoad = 0;
        for(int weight : weights){
            if(currentLoad + weight > capacity){
                d++;
                currentLoad = weight;
            }
            else{
                currentLoad += weight;
            }
        }
        return d <= days;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int left = *max_element(weights.begin(), weights.end());
        int right = accumulate(weights.begin(), weights.end(), 0);
        int ans = right;
        while(left <= right){
            int mid = left + (right-left)/2;
            int capacity = mid;
            if(isPossible(weights, days, mid)){
                ans = capacity;
                right = mid - 1;
            }
            else{
                left = mid + 1;
            }
        }
        return ans;
    }
};