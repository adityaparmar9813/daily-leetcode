class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> mp(26, 0);

        for (const char& ch : s) {
            mp[ch - 'a']++;
        }

        sort(mp.begin(), mp.end());

        int i = 0;

        while (i < 26 && mp[i] == 0) {
            i++;
        }

        int unique = 26 - i, res = 0;

        while (unique > k) {
            res += mp[i++];
            unique--;
        }

        return res;
    }
};

// Time Complexity : O(n)
// Space Complexity : O(1)