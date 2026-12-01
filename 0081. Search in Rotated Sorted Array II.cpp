class Solution
{
public:
    int index(vector<int> &nums)
    {
        int size = nums.size();
        for (int i = 0; i < size - 1; i++)
            if (nums[i] > nums[i + 1])
                return i;
        return size - 1;
    }

    vector<int> ans(vector<int> &nums)
    {
        int size = nums.size();
        int pivot = index(nums);
        vector<int> ans;

        for (int i = pivot + 1; i < size; i++)
            ans.push_back(nums[i]);

        for (int i = 0; i <= pivot; i++)
            ans.push_back(nums[i]);

        return ans;
    }

    bool search(vector<int> &nums, int target)
    {
        vector<int> sorted = ans(nums);
        int size = sorted.size(), start = 0, end = size - 1, mid;
        while (start <= end)
        {
            mid = start + ((end - start) / 2);
            if (sorted[mid] == target)
                return true;
            else if (sorted[mid] > target)
                end = mid - 1;
            else
                start = mid + 1;
        }
        return false;
    }
};