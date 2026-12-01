class Solution {
public:
    int dp[30][2][2];
    int solve(string s,int idx,int tight,int pre){
        if(idx==s.size())return 1;
        if(dp[idx][tight][pre]!=-1)return dp[idx][tight][pre];
        int lb=0;
        int ub=tight?s[idx]-'0':1;
        int res=0;
        for(int d=lb;d<=ub;d++){
            if(d==1 and pre)continue;
            res+=solve(s,idx+1,tight&&d==ub,d==1);
        }
        return dp[idx][tight][pre]=res;
    }
    int findIntegers(int n) {
        string s=bitset<32>(n).to_string();
        int idx_of_first_set_bit=s.find('1');
        s=s.substr(idx_of_first_set_bit);
        memset(dp,-1,sizeof(dp));
        return solve(s,0,1,0);
    }
};