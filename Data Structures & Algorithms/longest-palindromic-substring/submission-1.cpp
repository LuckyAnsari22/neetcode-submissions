class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        vector<vector<bool>> dp(n,vector<bool>(n,false));
        int start=0,maxLen=1;
        //every single char=palindrome
        for(int i=0;i<n;i++){
            dp[i][i]=true;
        }
        //check for substring length 2 or more
        for(int len=2;len<=n;len++){
            for(int i=0;i<=n-len;i++){
                int j=i+len-1;
                if(s[i]==s[j] && (len==2 || dp[i+1][j-1])){
                     dp[i][j]=true;
                     //update longest palindrome 
                     if(len>maxLen){
                        maxLen=len;
                        start=i;
                     }
                }
            }
        }
        return s.substr(start,maxLen);
    }
};
