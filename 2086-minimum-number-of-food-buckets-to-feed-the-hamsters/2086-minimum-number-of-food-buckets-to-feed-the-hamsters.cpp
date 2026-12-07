class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size(),ans=0;
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
               if(i==0){
                if(i+1<n and hamsters[i+1]=='.'){
                    hamsters[i+1]='X';
                    ans++;
                }
                else return -1;
               }
               else if(i==n-1){
                if(i-1>=0 and hamsters[i-1]=='.'){
                    hamsters[i-1]='X';
                    ans++;
                }
                else if(i-1>=0 and hamsters[i-1]=='X'){
                    continue;
                }
                else return -1;
               }
               else{
                   if(hamsters[i-1]=='X')continue;
                   else if(hamsters[i+1]=='.'){
                    hamsters[i+1]='X';
                    ans++;
                   }
                   else if(hamsters[i-1]=='.'){
                    hamsters[i-1]='X';
                    ans++;
                   }
                   else return -1;
               }
            }
        }
        return ans;
    }
};