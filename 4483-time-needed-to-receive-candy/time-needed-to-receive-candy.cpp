class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int child=numChildren+1;
        int adult=numAdults;
        int ans=0;
        while(true){
            int lefta=min(4,adult);
            int childgive=8+(4-lefta);
            if(child<=childgive) return ans;
            adult-=lefta;
            child-=childgive;
            ans+=5;
        }
        return ans;
    }
};