class Solution {
public:

int result(vector<int> & nums,int low,int h,int target){
            if(low>h){
                return -1;
            }
            int mid=(low+h)/2;
            if(nums[mid]==target){
                return mid;
            }
            else if(nums[mid]>target){
               return result(nums,low,mid-1,target);
            }
            else{
                return result(nums,mid+1,h,target);
            }
        }
    int search(vector<int>& nums, int target) {
        return result(nums,0,nums.size()-1,target);
    }
};