class Solution {
public:
    bool isPossible(vector<int>& position, int m, int mid){
        int count = 1, lastPosition = position[0];
        for(int i=1; i<position.size(); i++){
            if(position[i] - lastPosition >= mid){
                count++;
                lastPosition = position[i];
            }
            if(count >= m) return true;
        }
        return false;
    }

    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(), position.end());
        int left = 1;
        int right = position.back() - position.front(), ans = 0;
        while(left <= right){
            int mid = left + (right-left)/2;
            if(isPossible(position, m, mid)){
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