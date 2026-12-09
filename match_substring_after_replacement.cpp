class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = sub.size(), words = (m + 63) / 64;
        vector<uint64_t> place(128 * words);

        for (int j = 0; j < m; ++j) {
            place[sub[j] * words + j / 64] |= 1ULL << j % 64;
        }

        auto fits = place;
        for (auto& p : mappings) {
            for (int w = 0; w < words; ++w) {
                fits[p[1] * words + w] |= place[p[0] * words + w];
            }
        }

        vector<uint64_t> state(words);
        int used = 0;

        for (char ch : s) {
            const uint64_t* fit = &fits[ch * words];
            used = min(used + 1, words);
            uint64_t carry = 1;

            for (int w = 0; w < used; ++w) {
                uint64_t next = state[w] >> 63;
                state[w] = (state[w] << 1 | carry) & fit[w];
                carry = next;
            }

            while (used && !state[used - 1]) {
                --used;
            }

            if (state[(m - 1) / 64] >> (m - 1) % 64 & 1) {
                return true;
            }
        }

        return false;
    }
};

// Time Complexity : O(n * m)
// Space Complexity : O(n)