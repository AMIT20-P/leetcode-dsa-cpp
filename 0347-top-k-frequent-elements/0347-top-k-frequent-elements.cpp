class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int> res;
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        vector<pair<int, int>> vec;
        for(auto it:mp){
            vec.push_back({it.second,it.first});
        }

        sort(vec.rbegin(),vec.rend());
        for(int i=0;i<k;i++){
            res.push_back(vec[i].second);
        }

        return res;
        
    }
};