class Solution
{
public:
    int nCr(int n, int r)
    {
        long long ans = 1;
        r = min(r, n - r);
        for (int i = 0; i < r; i++)
        {
            ans = ans * (n - i);
            ans = ans / (i + 1);
        }
        return (int)ans;
    }
    vector<vector<int>> generate(int numRows)
    {
        vector<vector<int>> ans;
        for (int i = 0; i < numRows; i++)
        {
            vector<int> temp;
            for (int j = 0; j <= i; j++)
                temp.push_back(nCr(i, j));
            ans.push_back(temp);
        }
        return ans;
    }
};