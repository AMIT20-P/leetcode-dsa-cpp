class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int l=0;
        int h=nums.size()-1;
        int mid=0;
        while(l<h){
            mid=(l+h)/2;
            if(mid%2==1){
                mid--;
            }
                if(nums[mid]==nums[mid+1]){
                    l=mid+2;
                }
                else{
                    h=mid;
                }
        }
        return nums[l];
    }
};