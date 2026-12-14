class Solution {
public:
    bool isSubsequence(string s, string t) {
        int m=s.size();
        int n=t.size();
        int count=0;
        int st=0;
        for(int i=0;i<m;i++){
            for(int j=st;j<n;j++){
                if(s[i]==t[j]){
                    count++;
                    st=j+1;
                    break;
                }
                
            }
        }

        return count==m;
    }
};