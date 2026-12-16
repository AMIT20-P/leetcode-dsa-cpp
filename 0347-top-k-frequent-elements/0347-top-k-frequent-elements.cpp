class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> res;
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) {
            mp[nums[i]]++;
        }

        while (k > 0) {
            int maxi = 0;
            int ke = 0;
            for (auto it : mp) {
                if (it.second > maxi) {
                    maxi = it.second;
                    ke = it.first;
                }
            }
            res.push_back(ke);
            mp.erase(ke);
            k--;
        }
        return res;
    }
};