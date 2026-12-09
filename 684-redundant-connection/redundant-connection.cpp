class DSU{
    public:
    vector<int>parent,rank;
    DSU(int n){
        parent.resize(n+1);
        rank.resize(n+1);
        for(int i=1;i<=n;i++){
            parent[i]=i;
            rank[i]=0;
        }
    }
    int find(int x){
        if(parent[x]==x){
            return x;
        }
        return parent[x]=find(parent[x]);
    }
    void unite(int x,int y){
        int px=find(x);
        int py=find(y);
        if(px==py) return;
        if(rank[px]<rank[py]){
            parent[px]=py;
        }
        else if(rank[py]<rank[px]){
            parent[py]=px;
        }
        else{
            parent[px]=py;
            rank[py]++;
        }
    }
};
class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        DSU dsu(n);
        for(auto &it:edges){
            int u=it[0];
            int v=it[1];
            if(dsu.find(u)==dsu.find(v)){
                return it;
            }
            dsu.unite(u,v);
        }
        return {};
    }
};