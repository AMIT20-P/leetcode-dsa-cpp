class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int> mp;
        int count=0;
        for(int i=0;i<n;i++){
            int x=nums[i];

            int a=x+k;
            int b=x-k;
            count+=mp[a];
            count+=mp[b];
            mp[x]++;
        }

        return count;
    }
};