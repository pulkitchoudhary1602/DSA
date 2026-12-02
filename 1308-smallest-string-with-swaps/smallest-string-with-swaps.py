class Solution:
    def smallestStringWithSwaps(self, s: str, pairs: list[list[int]]) -> str:
        n=len(s)
        parent=[i for i in range(n+1)]
        rank=[0]*(n+1)
        def find(x):
            if(parent[x]!=x):
                parent[x]=find(parent[x])
            return(parent[x])
        def union(u,v):
            pu=find(u)
            pv=find(v)
            if(pu==pv):
                return
            if(rank[pu]<rank[pv]):
                parent[pu]=pv
            elif(rank[pv]<rank[pu]):
                parent[pv]=pu
            else:
                parent[pv]=pu
                rank[pu]+=1
        for u,v in pairs:
            union(u,v)
        group={}
        for i in range(n):
            root=find(i)
            if root not in group:
                group[root]=[]
            group[root].append(i)
        ans=list(s)
        for indices in group.values():
            chars=sorted(s[i] for i in indices)
            for i,ch in zip(indices,chars):
                ans[i]=ch
        return "".join(ans)