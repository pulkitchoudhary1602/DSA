class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        unordered_map<int,vector<int>>mpp;
        for(int i=0;i<n;i++){
            vector<int>vis(n+1,0);
            int u=edges[i][0];
            int v=edges[i][1];
            if(mpp.find(u)!=mpp.end() && mpp.find(v)!=mpp.end() && dfs(mpp,vis,u,v)){
                return edges[i];
            }
            mpp[u].push_back(v);
            mpp[v].push_back(u);
        }
        return {};
    }
    bool dfs(unordered_map<int,vector<int>>&mpp,vector<int>&vis,int u,int v){
        if(u==v) return true;
        vis[u]=1;
        for(auto it:mpp[u]){
            if(vis[it]==0 && dfs(mpp,vis,it,v)){
                return true;
            }
        }
        return false;
    }
};