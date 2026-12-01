class Solution
{
public:
    bool backtracking(int i, int j, int size, vector<vector<char>> &board,
                      string word)
    {
        if (size == word.length())
            return true;
        if (i < 0 || i >= board.size() || j < 0 || j >= board[0].size() ||
            board[i][j] != word[size])
            return false;
        char temp = board[i][j];
        board[i][j] = 0;
        bool found = backtracking(i + 1, j, size + 1, board, word) ||
                     backtracking(i - 1, j, size + 1, board, word) ||
                     backtracking(i, j + 1, size + 1, board, word) ||
                     backtracking(i, j - 1, size + 1, board, word);
        board[i][j] = temp;
        return found;
    }
    bool exist(vector<vector<char>> &board, string word)
    {
        for (int i = 0; i < board.size(); i++)
            for (int j = 0; j < board[0].size(); j++)
                if (backtracking(i, j, 0, board, word))
                    return true;
        return false;
    }
};