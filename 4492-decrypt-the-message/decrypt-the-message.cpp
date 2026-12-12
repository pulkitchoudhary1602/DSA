class Solution {
public:
    string decryptMessage(string s) {
        string w = "", ans = "";
        for (int i = 0; i <= s.size(); i++) {
            if (i < s.size() && s[i] != ' ') {
                w += s[i];
            }
            else {
                int pos = w.find('#');
                int key = stoi(w.substr(pos + 1)) % 26;
                for (int j = 0; j < pos; j++) {
                    ans += char((w[j] - 'a' - key + 26) % 26 + 'a');
                }
                if (i < s.size()) ans += ' ';
                w = "";
            }
        }
        return ans;
    }
};