class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        flowerbed.insert(flowerbed.begin(), 0);
        flowerbed.push_back(0);
        int s=flowerbed.size();
        int j=0;
        while(j<=s-3){
            int k=j+1;
            if(flowerbed[j]==0 && flowerbed[k]==0 && flowerbed[k+1]==0){
                flowerbed[k]=1;
                n--;
            }
            if(n<=0){
                return true;
            }
            j++;
        }
        return false;
    }
};