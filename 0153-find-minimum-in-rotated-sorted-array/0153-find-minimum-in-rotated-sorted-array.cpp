class Solution {
public:
    int findMin(vector<int>& nums) {
        int l=0;
        int h=nums.size()-1;
        int mid=0;
        int res=INT_MAX;
        if(nums.size()==1){
            res=nums[0];
            return res;
        }
        while(l<=h){
            mid=l+(h-l)/2;
            //left half sortd
            if(nums[l]<=nums[mid]){
                res=min(res,nums[l]);
                l=mid+1;
            }
            //else the right half is sorted
            else{
                res=min(res,nums[mid]);
                h=mid-1;
            }
        }
        return res;
        
    }
};