class Solution {
public:
    int minimumPushes(string word) {
        // int n=words.size();
        unordered_map<int,int> mp;
        int res=0;
        int assign=2;
        for(char &ch:word){
            if(assign>9){
                assign=2;
                
            }
            mp[assign]++;
            res+=mp[assign];
            assign++;
        }
        return res;
    }
};