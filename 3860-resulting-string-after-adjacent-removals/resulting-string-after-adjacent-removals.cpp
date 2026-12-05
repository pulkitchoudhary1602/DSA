class Solution {
public:
    string resultingString(string s) {
     int n=s.size();
     stack<char>st;
     for(int i=0;i<n;i++){
        if(!st.empty()){
            int a=s[i]-'a';
            int b=st.top()-'a';
            if(abs(a-b)==1||abs(a-b)==25)
            {
                st.pop();
                continue;
            }
        }
        st.push(s[i]);
     }
     string ans="";
     while(!st.empty()){
        ans.push_back(st.top());
        st.pop();
     }
     reverse(ans.begin(),ans.end());
     return ans;
    }
};