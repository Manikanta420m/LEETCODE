class Solution {
public:
    int siz=0; 
    vector<pair<int,int>>v;
    int solve(int idx,int m, int n,vector<vector<vector<int>>>&dp){
       if(idx==siz){
          return 0;
       }
       if(dp[idx][m][n]!=-1)return dp[idx][m][n];
       int pick=0;
       if(m>=v[idx].first and n>=v[idx].second)pick=1+solve(idx+1,m-v[idx].first,n-v[idx].second,dp);
       int skip=solve(idx+1,m,n,dp);
       return dp[idx][m][n]=max(pick,skip);
    }
    int findMaxForm(vector<string>& strs, int m, int n) {
        siz=strs.size();
        vector<vector<vector<int>>>dp(siz+1,vector<vector<int>>(m+1,vector<int>(n+1,-1)));
        for(auto i:strs){
            int z=count(i.begin(),i.end(),'0');
            int o=count(i.begin(),i.end(),'1');
            v.push_back({z,o});
        }
        return solve(0,m,n,dp);
    }
};