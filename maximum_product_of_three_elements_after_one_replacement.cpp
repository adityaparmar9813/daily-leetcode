class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a = LLONG_MIN, b = LLONG_MIN;
        long long mini = LLONG_MAX;

        for (int x : nums) {
            long long v = abs((long long)x);

            mini = min(mini, v);

            if (v > a) {
                b = a;
                a = v;
            } else if (v > b) {
                b = v;
            }
        }

        return a * b * 100000LL;
    }
};

// Time Complexity : O(n)
// Space Complexity : O(1)