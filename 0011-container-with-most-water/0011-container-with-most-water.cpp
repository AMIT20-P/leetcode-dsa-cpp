class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int totalwater=0;
        int j=0;
        int k=n-1;
        while(j<k){
            int w=abs(j-k);
            int h=min(height[j],height[k]);
            totalwater=max(totalwater,(w*h));

            if (height[j] < height[k]) {
                j++;
            } else {
                k--;
            }

        }
        return totalwater;
    }
};