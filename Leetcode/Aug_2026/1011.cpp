class Solution {
private:
    bool canDeliver(vector<int>& arr, int mwt, int days) {
        int time = 1;
        int curr = 0;
        for(int w: arr) {
            curr += w;
            if(curr > mwt) {
                time++;
                curr = w;
            }
            if(time > days) {
                return false;
            }
        }
        return true;
    }
public:
    int shipWithinDays(vector<int>& arr, int days) {
        int left = 0, right = 0;
        for(auto& w: arr) {
            left = max(left, w);
            right += w;
        }
        
        int ans = right;
        while(left <= right) {
            int mid = left + (right - left)/2;

            if(canDeliver(arr, mid, days)) {
                ans = mid;
                right = mid-1;
            } else {
                left = mid+1;
            }
        }
        return ans;
    }
};