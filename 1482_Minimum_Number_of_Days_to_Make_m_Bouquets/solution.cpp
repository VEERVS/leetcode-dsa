class Solution {
public:
    bool isPossible(vector<int>& bloomDay, int m, int k, int day){
        int boq = 0, flow = 0;
        for(int i=0; i<bloomDay.size(); i++){
            if(bloomDay[i] <= day){
                flow++;
            }
            else{
                flow = 0;
            }
            if(flow == k){
                boq++;
                flow = 0;
            }
            if(boq >= m){
                return true;
            }
        }
        return false;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        int left = *min_element(bloomDay.begin(), bloomDay.end());
        int right = *max_element(bloomDay.begin(), bloomDay.end()), ans = -1;
        while(left <= right){
            int mid = left + (right-left)/2;
            if(isPossible(bloomDay, m, k, mid)){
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