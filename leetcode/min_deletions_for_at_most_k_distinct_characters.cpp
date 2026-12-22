class Solution {
public:
    int minDeletion(string s, int k) {
        // Count how many times each character appears.
        vector<int> freq(26, 0);
        for (auto& it : s) {
            freq[it - 'a']++;
        }

        // Count the distinct characters.
        int cnt = 0;
        for (auto& it : freq) {
            if (it > 0)
                cnt++;
        }
        if (cnt <= k)
            return 0;

        // Remove characters with the smallest frequencies first.
        sort(freq.begin(), freq.end());
        int i = 0, del = 0;
        while (cnt > k) {
            if (i < 26 && freq[i] > 0) {
                del += freq[i];
                cnt--;
            }
            i++;
        }
        return del;
    }
};