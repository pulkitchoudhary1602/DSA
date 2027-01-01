class Solution {
public:
    int minimumTimeToInitialState(string word, int k) {
        int n=word.size();
        int cnt=1;
        int i=k;
        string temp=word;
        while(i<n){
            if(check(word,temp,i)){
                break;
            }
            cnt++;
            i+=k;
        }
        return cnt;
    }
    bool check(string &word,string &temp,int i){
        int j=0; //word ka 0 se start to check
        while(i<temp.size()){
            if(word[j]==temp[i]){
                i++;
                j++;
            }
            else{
                break;
            }
        }
        return i==temp.length();
    }
};