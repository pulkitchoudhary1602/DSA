class Solution {
public:
    vector<int> beautifulIndices(string s, string a, string b, int k) {
        vector<int> A = KMP(a, s);
        vector<int> B = KMP(b, s);
        vector<int>ans;
        for (int i : A) {
        auto low = lower_bound(B.begin(), B.end(), i - k);
        auto high = upper_bound(B.begin(), B.end(), i + k);
        if (low < high) {
            ans.push_back(i);
        }
    }
        return ans;
    }
    void computeLPS(string pattern,vector<int>&lps){
        int m=pattern.size();
        int len=0;
        lps[0]=0;
        int i=1;
        while(i<m){
            if(pattern[i]==pattern[len]){
                len++;
                lps[i]=len;
                i++;
            }
            else{
                if(len!=0){
                    len=lps[len-1];
                }else{
                    lps[i]=0;
                    i++;
                }            
            }
        }
    }
    vector<int> KMP(string pat,string txt){
        int m=pat.size();
        int n=txt.size();
        vector<int>res;
        vector<int>lps(m,0);
        computeLPS(pat,lps);
        int i=0,j=0;  //text,pattern
        while(i<n){
            if(txt[i]==pat[j]){
                i++;
                j++;
                if(j==m){
                    res.push_back(i-j);
                    j=lps[j-1];
                }
            }
            else{
                if(j!=0){
                    j=lps[j-1];
                }
                else{
                    i++;
                }
            }
        }
        return res;
    }
};