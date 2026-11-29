class Solution {
public:
    bool isSafe(vector<string>& board,int row,int col,int n)
    {
        for(int i=0;i<row;i++)
        {
            if(board[i][col]=='Q')
            {
                return false;
            }
        }
        int i,j;
        for(i=row,j=col;i>=0 and j>=0;i--,j--)
        {
            if(board[i][j]=='Q') return false;
        }

        i=row-1;
        j=col+1; 

        for(;i>=0 and j<n;i--,j++)
        {
            if(board[i][j]=='Q') return false;
        }

        return true;
    }
    void NQueens(vector<vector<string>>& ans,vector<string>& board,int n,int row)
    {
        if(row==n)
        {
            ans.push_back(board);
            return;
        }
        for(int i=0;i<n;i++)
        {
            if(isSafe(board,row,i,n))
            {
                board[row][i]='Q';
                NQueens(ans,board,n,row+1);
                board[row][i]='.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {

        vector<string> board;

        string str="";

        for(int i=0;i<n;i++)
        {
            str+='.';
        }

        for(int i=0;i<n;i++)
        {
            board.push_back(str);
        }

        vector<vector<string>> ans;

        NQueens(ans,board,n,0);
        return ans;
    }
};