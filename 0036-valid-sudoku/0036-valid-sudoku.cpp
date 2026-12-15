class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
            bool row[9][9]={};
            bool column[9][9]={};
            bool box[9][9]={};
            
            for(int i=0;i<9;i++){
                for(int j=0;j<9;j++){
                
                char ch= board[i][j];

                if(ch=='.'){
                    continue;
                }
                int num=ch-'1';
                int boxes=(i/3)*3+(j/3);

                if(row[i][num] || column[j][num] || box[boxes][num]){
                    return false;
                }

                row[i][num]=true;
                column[j][num]=true;
                box[boxes][num]=true;
            }
        }
        return true;
    }
};