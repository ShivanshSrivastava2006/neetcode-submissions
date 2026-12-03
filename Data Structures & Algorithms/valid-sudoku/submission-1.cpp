class Solution {
public:
    bool checkblock(vector<vector<char>> &board, int block_no)
    {
        unordered_map<char, char>ump;
        for(int i = 0; i < 3; i++)
        {
            for(int j = 0; j < 3; j++)
            {
                char ch = board[(block_no/3)*3 + i][(block_no%3)*3 + j];
                if(ch != '.')
                {
                    if(ump.count(ch)) 
                        return false;
                    else    
                        ump[ch] = 1;
                }
            }
        }
        return true;
    }
    bool checkcolumn(vector<vector<char>> &board, int col)
    {
        unordered_map<char, char>ump;
        for(int i = 0; i < 9; i++)
        {
            char ch = board[i][col];
            if(ch != '.')
            {
                if(ump.count(ch)) 
                    return false;
                else    
                    ump[ch] = 1;
            }
        }
        return true;
    }
    bool checkrow(vector<char> &row)
    {
        unordered_map<char, char>ump;
        for(auto &ch : row)
        {
            if(ch != '.')
            {
                if(ump.count(ch)) 
                    return false;
                else    
                    ump[ch] = 1;
            }
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++)
        {
            if(!(checkrow(board[i]) && checkcolumn(board, i) && checkblock(board, i)))
                return false;
        }
        return true;
    }
};
