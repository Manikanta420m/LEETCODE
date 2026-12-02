class Solution {
public:
    int n,m;
    int dr[4] = {0, 0, 1, -1};
    int dc[4] = {1, -1, 0, 0};
    int shortestPath(vector<vector<int>>& grid, int k) {
        n=grid.size();
        m=grid[0].size();
        queue<vector<int>>q;
        q.push({0,k,0,0});
        vector<vector<int>>vis(n,vector<int>(m,-1));
        vis[0][0]=k;
        while(!q.empty()){
           auto tp=q.front();
           q.pop();
           int st=tp[0];
           int cellk=tp[1];
           int i=tp[2];
           int j=tp[3];
           if(i==n-1 and j==m-1)return st;
           for(int k=0;k<4;k++){
            int nx=i+dr[k];
            int ny=j+dc[k];
            if(nx>=0 and ny>=0 and nx<n and ny<m){
                int nk=cellk-grid[nx][ny];
                if(nk>vis[nx][ny]){
                    vis[nx][ny]=nk;
                    q.push({st+1,nk,nx,ny});
                }
            }
           }
        }
        return -1;
    }
};