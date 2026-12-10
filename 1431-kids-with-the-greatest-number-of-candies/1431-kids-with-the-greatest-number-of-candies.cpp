class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int n=candies.size();
        // int maxcandy=max(candies.begin(),candies.end());
        int maxcandy=candies[0];
        for(int i=1;i<n;i++ ){
            if(candies[i]>=maxcandy)
            maxcandy=candies[i];
        }
        vector<bool> res;
        for(int i=0;i<n;i++){
            if(candies[i]+extraCandies>=maxcandy){
                bool gotres=true;
                res.push_back(gotres);
            }
            else{
                res.push_back(false);
            }
        }

        return res;
        
    }
};