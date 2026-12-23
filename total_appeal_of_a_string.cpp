class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> prev(26, -1);
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            ans += 1LL * (i - prev[c]) * (n - i);
            prev[c] = i;
        }

        return ans;
    }
};

// Time Complexity : O(n)
// Space Complexity : O(1)