class Solution {
public:
    bool valdi(vector<vector<char>>& board,int rs,int re,int cs,int ce)
    {
        set<char>mp;
        for(int i=rs;i<=re;i++)
        {
            for(int j=cs;j<=ce;j++)
            {
                if(board[i][j]!='.')
                {
                    if(mp.find(board[i][j])!=mp.end())
                    return false;
                    mp.insert(board[i][j]);
                }
            }
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char>mp;

        int r = board.size();
        int c = board[0].size();
        // row validate 
        for(int i=0;i<r;i++)
        {
            for(int j=0;j<c;j++)
            {
                if(board[i][j]!='.')
                {
                    if(mp.find(board[i][j])!=mp.end())
                    {
                        return false;
                    }
                    mp.insert(board[i][j]);
                }
            }
            mp.clear();
        }
        // column validate //
        mp.clear();
        for(int i=0;i<c;i++)
        {
            for(int j=0;j<r;j++)
            {
                if(board[j][i]!='.')
                {
                    if(mp.find(board[j][i])!=mp.end())
                    {
                        return false;
                    }
                    mp.insert(board[j][i]);
                }
            }
            mp.clear();
        }
        // block validate //
        if(valdi(board,0,2,0,2) && valdi(board,3,5,0,2) && valdi(board,6,8,0,2) && valdi(board,0,2,3,5) && valdi(board,3,5,3,5) && valdi(board,6,8,3,5) && valdi(board,0,2,6,8) && valdi(board,3,5,6,8) && valdi(board,6,8,6,8))
        return true;
        return false;
    }
};
