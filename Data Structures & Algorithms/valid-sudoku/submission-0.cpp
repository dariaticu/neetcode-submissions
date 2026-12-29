class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) 
    {
        int i,n,j;
        n=board.size();
        unordered_set<char> s;

        for(i=0;i<n;i++)
        {
            s.clear(); 
            for(j=0;j<n;j++)
                if(board[i][j]!='.')
                    {
                        if(s.count(board[i][j])!=0)
                            return false;
                        else s.insert(board[i][j]);
                    }
        } 
        for(j=0;j<n;j++)   
        {
            s.clear(); 
            for(i=0;i<n;i++)
                if(board[i][j]!='.')
                    {
                        if(s.count(board[i][j])>0)
                            return false;
                        else s.insert(board[i][j]);
                    }
        }
        unordered_set<char> patrate[9];//9 patrate (9 seturi)
        for(i=0;i<9;i++)
        {
            for(j=0;j<9;j++)
            {
                if (board[i][j] != '.')
                {
                    int patrat=(i/3)*3+(j/3);
                    if(patrate[patrat].count(board[i][j]) > 0)
                        return false;
                    else
                        patrate[patrat].insert(board[i][j]);
                }
            }
        }
        return true;
    }
};
