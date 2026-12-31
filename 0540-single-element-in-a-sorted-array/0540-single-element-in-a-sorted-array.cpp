class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> mp;
        int res=0;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }

        for(auto it:mp){
            int lst=it.second;
            if(lst==1){
                res=it.first;
            }
        }
        return res;
    }
};