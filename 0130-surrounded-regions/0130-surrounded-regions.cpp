class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][0] == 'O'){
                  DFS(board,i,0);
                }
                  if(board[i][m-1] == 'O'){
                  DFS(board,i,m-1);
                }
                  if(board[0][j] == 'O'){
                  DFS(board,0,j);
                }
                  if(board[n-1][j] == 'O'){
                  DFS(board,n-1,j);
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j] == 'O'){
                    board[i][j] = 'X';
                }
                  if(board[i][j] == 'd'){
                    board[i][j] = 'O';
                }

            }
        }
     
    }

    void DFS(vector<vector<char>>& board,int i,int j){
      int n = board.size();
        int m = board[0].size();
        if(i<0 || j<0 || j>=m || i>=n || board[i][j]!='O'){
            return;
        }

        board[i][j] = 'd';
        //up 
         DFS(board,i-1,j);
        //down
            DFS(board,i+1,j);
        //right
          DFS(board,i,j+1);
        //left
           DFS(board,i,j-1);
    }

};