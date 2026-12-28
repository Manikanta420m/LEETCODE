class Solution {
public:
    int minLights(vector<int>& lights) {
        int ans=0;
        int n=lights.size();
        vector<int>a(n,0);
        for(int i=0;i<n;i++){
            int e=lights[i];
            if(e==0)continue;
            a[max(i-e,0)]+=1;
            int r=min(n-1,i+e);
            if(r+1<n)a[r+1]--;
        }
        int x=0;
        for(int i=1;i<n;i++){
            a[i]+=a[i-1];
        }
        vector<int>v;
     //   for(auto i:a)cout<<i<<" ";
        int c=0;
        for(auto i:a){
            if(i==0){
                c++;
            }
            else{
                ans+=(c+2)/3;
                c=0;
            }
        }
        if(c>0){
            ans+=(c+2)/3;
            c=0;
        }
        return ans;
    }
};