class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        map<pair<int,int>,set<char>>mpp;
        map<int,set<char>>column;
        for(int i=0;i<9;i++){
            set<int>st;
            for(int j=0;j<9;j++){
                if(board[i][j]=='.'){
                    continue;
                }
                if(mpp[{i/3,j/3}].count(board[i][j])==0){
                mpp[{i/3,j/3}].insert(board[i][j]);
                }else{
                    return false;
                }
                if(st.count(board[i][j])==0){
                    st.insert(board[i][j]);
                }else{
                    return false;
                }
                if(column[j].count(board[i][j])==0){
                    column[j].insert(board[i][j]);
                }else{
                    return false;
                }
            }
        }
        return true;
    }
};