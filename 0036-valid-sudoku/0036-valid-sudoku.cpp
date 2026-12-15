class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        set<char>row[9];
        set<char>column[9];
        set<char>box[9][9];
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                
                char ch= board[i][j];

                if(ch=='.'){
                    continue;
                }

                if(row[i].count(ch) || column[j].count(ch) || box[i/3][j/3].count(ch) ){
                    return false;
                }

                row[i].insert(ch);
                column[j].insert(ch);
                box[i/3][j/3].insert(ch);
            }
        }
        return true;
    }
};