class DisjointSet{
vector<int>rank,parent;
public:
    DisjointSet(int n){
        rank.resize(n+1,0);
        parent.resize(n+1);
        for(int i=0;i<=n;i++){
            parent[i]=i;
        }
    }
    int findUPar(int node){
        if(node==parent[node]){
            return node;
        }
        return parent[node]=findUPar(parent[node]);
    }
    void UnionByRank(int u,int v){
        int ulp_u=findUPar(u);
        int ulp_v=findUPar(v);
        if(ulp_u==ulp_v) return;
        if(rank[ulp_u]<rank[ulp_v]){
            parent[ulp_u]=ulp_v;
        }
        else if(rank[ulp_v]<rank[ulp_u]){
            parent[ulp_v]=ulp_u;
        }
        else{
            parent[ulp_v]=ulp_u;
            rank[ulp_u]++;
        }
    }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<bool>ans;
        DisjointSet ds(n);
        for(auto &req:requests){
            int u=req[0];
            int v=req[1];
            int parentu=ds.findUPar(u);
            int parentv=ds.findUPar(v);
            bool flag=true;
            if(parentu!=parentv){
                for(auto &chk:restrictions){
                    int parentx=ds.findUPar(chk[0]);
                    int parenty=ds.findUPar(chk[1]);
                    if((parentx==parentu && parenty==parentv)||(parentx==parentv && parenty==parentu)){
                        flag=false;
                        break;
                    }
                }
            }
            if(flag){
                ds.UnionByRank(u,v);
            }
            ans.push_back(flag);
        }
        return ans;
    }
};