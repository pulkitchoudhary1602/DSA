class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        vector<string>temp(n);
        string w="";
        for(int i=0;i<n;i++){
            w=w+words[i];
            temp[i]=w;
        }
        for(int i=0;i<n;i++){
            if(s==(temp[i])){
                return true;
            }
        }
        return false;
    }
};