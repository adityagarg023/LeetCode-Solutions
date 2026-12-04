#include <algorithm>
class Solution
{
public:
    int maxProfit(vector<int> &prices)
    {
        if (prices.empty())
            return 0;
        int min_price = prices[0], maxProfit = 0, n = prices.size();
        for (int i = 0; i < n; i++)
        {
            int profit = prices[i] - min_price;
            maxProfit = max(profit, maxProfit);
            min_price = min(min_price, prices[i]);
        }
        return maxProfit;
    }
};