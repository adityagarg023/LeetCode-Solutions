class Solution
{
public:
    bool validchar(char ch)
    {
        return ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') ||
                (ch >= '0' && ch <= '9'));
    }
    char lowercase(char ch)
    {
        if ('A' <= ch && ch <= 'Z')
            return ch - 'A' + 'a';
        return ch;
    }
    bool checkpalindrome(string s)
    {
        int start = 0, end = s.size() - 1;
        while (start < end)
        {
            if (lowercase(s[start]) == lowercase(s[end]))
            {
                start++;
                end--;
            }
            else
                return false;
        }
        return true;
    }
    bool isPalindrome(string s)
    {
        string temp = "";
        for (int i = 0; i < s.length(); i++)
            if (validchar(s[i]))
                temp.push_back(s[i]);
        for (int i = 0; i < temp.length(); i++)
            temp[i] = lowercase(temp[i]);
        return checkpalindrome(temp);
    }
};