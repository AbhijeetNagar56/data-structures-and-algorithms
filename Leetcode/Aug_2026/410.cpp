class Solution {
private:
    bool valid(vector<int>& nums, int mid ,int k) {
        int count = 1;
        int curr = 0;
        for(int num: nums) {
            if(curr + num > mid) {
                count++;
                curr = num;
                if(count > k) return false;
            } else {
                curr += num;
            }
        }
        return true;
    }

public:
    int splitArray(vector<int>& nums, int k) {
        int left = -1;
        int right = 0;
        for(int num: nums) {
            left = max(left, num);
            right += num;
        }
        int ans = right;
        while(left <= right) {
            int mid = left + (right - left)/2;

            if(valid(nums, mid, k)) {
                ans = mid;
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        return ans;
    }
};