class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int>dif(n,0);
        for(int i=1;i<n;i++){
            dif[i]=(nums[i-1]-nums[i]);
        }
        vector<int>lf(n,1),rf(n,1);
        lf[1]=2;
        for(int i=2;i<n;i++){
            if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2]){
                lf[i]=lf[i-1]+1;
            }
            else{
                lf[i]=2;
            }
        }
        rf[n-2]=2;
        for(int i=n-3;i>=0;i--){
            if(nums[i+1]-nums[i]==nums[i+2]-nums[i+1]){
                rf[i]=rf[i+1]+1;
            }
            else{
                rf[i]=2;
            }
        }
        int maxi=0;
        for(int i=0;i<n;i++){
            if(i==0)maxi=max(maxi,rf[1]+1);
            else if(i==n-1)maxi=max(maxi,lf[n-2]+1);
            else{
                maxi=max(maxi,max(rf[i+1]+1,lf[i-1]+1));
                long long diffi=(long long)nums[i+1]-nums[i-1];
                if(diffi%2==0){
                    diffi/=2;
                    int cur=3;
                    if(i>=2 and nums[i-1]-nums[i-2]==diffi){
                        cur+=(lf[i-1]-1);
                    }
                    if(i<=n-3 and nums[i+2]-nums[i+1]==diffi){
                        cur+=(rf[i+1]-1);
                    }
                    maxi=max(maxi,cur);
                }
            }
        }
        return maxi;
    }
};
