class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> res(n,1);
        int h1temp=1;
        for(int i=0;i<n;i++){
            res[i]=h1temp;
            h1temp*=nums[i];
        }
        int h2temp=1;
        for(int i=n-1;i>=0;i--){
            res[i]*=h2temp;
            h2temp*=nums[i];
        }
        return res;
    }
};
