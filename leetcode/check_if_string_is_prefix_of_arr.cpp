class Solution
{
public:
    bool isPrefixString(string s, vector<string> &words)
    {
        int i = 0, j = 0;
        int n = s.size(), m = words.size();
        /*
        a while loop to simulatenously traverse both the s and words
        */
        while (i < n && j < m)
        {
            const string &curr = words[j];
            int k = 0;
            /*
            for each word in words , comparing each element with corresponding element of s
            if found a dismatch , return false immediately
            */
            for (k = 0; k < curr.size() && i < n; k++)
            {
                if (s[i] == curr[k])
                    i++;
                else
                {
                    return false;
                }
            }
            /*
            if didnt consume the entire current word , return false immediately
            */
            if (k < curr.size())
                return false;
            j++;
        }
        /*
        return whether entirety of i was consumed or not i.e entire string s has been matched
        */
        return i == n;
    }
};