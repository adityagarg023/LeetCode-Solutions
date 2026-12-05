class Solution
{
public:
    int singleNumber(vector<int> &nums)
    {
        unordered_map<int, int> num;
        for (int i = 0; i < nums.size(); i++)
            num[nums[i]]++;

        for (auto a : num)
            if (a.second == 1)
                return a.first;

        return -1;
    }
};