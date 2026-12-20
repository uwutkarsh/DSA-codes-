class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        /*
        calculate the nearest smaller and greater elements on both sides
        these boundaries are used to count subarrays where nums[i] is minimum or maximum
        */
       vector<int> NSE = nse(nums), PSE = pse(nums), NGE = nge(nums),
                    PGE = pge(nums);

        long long maxis = 0, minis = 0;
        for (int i = 0; i < nums.size(); i++) {
            int nse = NSE[i], pse = PSE[i], nge = NGE[i], pge = PGE[i];
            /*
            count subarrays where nums[i] is the minimum
            strict conditions on one side and non-strict conditions on the other
            keep duplicate minimum values in the count without repeating subarrays
            */
            minis += (1ll * (nse - i) * (i - pse) * nums[i]);
            /*
            count subarrays where nums[i] is the maximum
            the result is the difference between total maximum sums and minimum sums
            */
            maxis += (1ll * (nge - i) * (i - pge) * nums[i]);
        }

        return maxis - minis;
    }
    vector<int> nse(vector<int>& nums) {
        int n = nums.size();
        stack<int> stk;
        vector<int> NSE(n);
        int i = n - 1;
        /*
        traverse from right to find the nearest smaller element for each index
        */
        while (i >= 0) {
            while (!stk.empty() && nums[stk.top()] >= nums[i])
                stk.pop();
            NSE[i] = stk.empty() ? n : stk.top();
            stk.push(i);
            i--;
        }
        return NSE;
    }
    vector<int> pse(vector<int>& nums) {
        int n = nums.size();
        stack<int> stk;
        vector<int> PSE(n);
        int i = 0;
        /*
        traverse from left to find the previous strictly smaller element
        */
        while (i < n) {
            while (!stk.empty() && nums[stk.top()] > nums[i])
                stk.pop();
            PSE[i] = stk.empty() ? -1 : stk.top();
            stk.push(i);
            i++;
        }
        return PSE;
    }
    vector<int> nge(vector<int>& nums) {
        int n = nums.size();
        stack<int> stk;
        vector<int> NGE(n);
        int i = n - 1;
        /*
        traverse from right to find the nearest greater element for each index
        */
        while (i >= 0) {
            while (!stk.empty() && nums[stk.top()] <= nums[i])
                stk.pop();
            NGE[i] = stk.empty() ? n : stk.top();
            stk.push(i);
            i--;
        }
        return NGE;
    }
    vector<int> pge(vector<int>& nums) {
        int n = nums.size();
        stack<int> stk;
        vector<int> PGE(n);
        int i = 0;
        /*
        traverse from left to find the previous strictly greater element
        */
        while (i < n) {
            while (!stk.empty() && nums[stk.top()] < nums[i])
                stk.pop();
            PGE[i] = stk.empty() ? -1 : stk.top();
            stk.push(i);
            i++;
        }
        return PGE;
    }
};