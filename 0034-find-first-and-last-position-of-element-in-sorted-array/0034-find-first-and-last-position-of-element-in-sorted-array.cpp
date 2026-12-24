class Solution {
public:
    int lowerbound(vector<int>& nums, int target) {
        int l = 0;
        int h = nums.size() - 1;
        int mid = 0;
        int ans = nums.size(); 

        while (l <= h) {
            mid = l + (h - l) / 2; 
            if (nums[mid] >= target) {
                ans = mid;
                h = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return ans;
    }

    int upperbound(vector<int>& nums, int target) { 
        int l = 0;
        int h = nums.size() - 1;
        int mid = 0;
        int ans = nums.size(); 

        while (l <= h) {
            mid = l + (h - l) / 2; 
            if (nums[mid] > target) {
                ans = mid;
                h = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return ans;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int lb = lowerbound(nums, target);

        if (lb == n || nums[lb] != target) {
            return {-1, -1};
        }

        int ub = upperbound(nums, target);
        return {lb, ub - 1};
    }
};