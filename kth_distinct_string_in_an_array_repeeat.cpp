class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int kth = -1, n = arr.size();
        bitset<1000> uniq;
        unordered_map<string_view, int> seen;
        seen.reserve(n);

        for (int i = 0; i < n; i++) {
            auto [it, fresh] = seen.try_emplace(arr[i], i);
            if (fresh) {
                uniq[i] = 1;
                if (--k == 0) kth = i;
            } else if (int j = it->second; j >= 0) {
                it->second = -1;
                uniq[j] = 0;
                if (++k > 0) kth = -1;
                else if (j <= kth) kth = uniq._Find_next(kth);
            }
        }
        return kth >= 0 ? arr[kth] : "";
    }
};

// Time Complexity : O(n)
// Space Complexity : O(n)