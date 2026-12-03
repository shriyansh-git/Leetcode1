class Solution {
public:
    void dfsmark(vector<vector<char>>& board, int x, int y, vector<vector<int>>& vis){
        int n= board.size();
        int m= board[0].size();

        if(x<0 || y<0 || x>=n || y>=m){
            return;
        }

        if(board[x][y]!='O' || vis[x][y]==1){
            return;
        }

        vis[x][y]=1;
        dfsmark(board,x+1,y,vis);
        dfsmark(board,x-1,y,vis);
        dfsmark(board,x,y+1,vis);
        dfsmark(board,x,y-1,vis);

    }

    void solve(vector<vector<char>>& board) {
        int n= board.size();
        int m= board[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        
            for(int i=0,j=0;j<m;j++){
                if(board[i][j]=='O' && vis[i][j]==0){
                    dfsmark(board,i,j,vis);
                }
            }
        
            for(int i=n-1,j=0;j<m;j++){
                if(board[i][j]=='O' && vis[i][j]==0){
                    dfsmark(board,i,j,vis);
                }
            }
        
            for(int i=0,j=0;i<n;i++){
                if(board[i][j]=='O' && vis[i][j]==0){
                    dfsmark(board,i,j,vis);
                }
            }
        
            for(int i=0,j=m-1;i<n;i++){
                if(board[i][j]=='O' && vis[i][j]==0){
                    dfsmark(board,i,j,vis);
                }
            }
        
        
        for(int i=1;i<n-1;i++){
            for(int j=1;j<m-1;j++){
                if(board[i][j]=='O' && vis[i][j]==0){
                    board[i][j]='X';
                }
            }
        }
    }
};