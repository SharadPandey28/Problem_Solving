class Solution {
public:
int helper(int n,int m,vector<vector<int>>& dp,string s1,string s2){
    if(m<0 || n<0) return 0;
    if(dp[n][m]!=-1) return dp[n][m];
    if(s1[n]==s2[m]) return dp[n][m]=1+helper(n-1,m-1,dp,s1,s2);
     return dp[n][m]=max(helper(n-1,m,dp,s1,s2),helper(n,m-1,dp,s1,s2));
}
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.size();
        int m=text2.size();
        vector<vector<int>> dp(n,vector(m,-1));
         return helper(n-1,m-1,dp,text1,text2);
    }
};
