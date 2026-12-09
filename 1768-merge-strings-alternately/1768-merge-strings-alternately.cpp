class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string res="";
        int s1=word1.size();
        int s2=word2.size();

        int i=0;
        while(i<s1||i<s2){
            if(i<s1){
                res+=word1[i];
            }

            if(i<s2){
                res+=word2[i];
            }
            i++;
        }
        return res; 
    }
};