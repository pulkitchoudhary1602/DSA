class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int row[9][10]={0}; //index,num
        int col[9][10]={0};
        int box[9][10]={0};
        int n=board.size();
        int m=board[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='.') continue;
                int num=board[i][j]-'0';
                int b=(i/3)*3+(j/3);
                if(row[i][num] || col[j][num] || box[b][num]){
                    return false;
                }
                row[i][num]=1;
                col[j][num]=1;
                box[b][num]=1;
            }
        }
        return true;
    }
};