class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int ptr = 0;

        for (const auto& str: words) {
            for (int i = 0; i < str.size(); i++) {
                char ch = str[i];

                if (ch != s[ptr++]) {
                    return false;
                } if (ptr >= s.size() && i == str.size() - 1) {
                    return true;
                }
            }
        }

        return false;
    }
};

// Time Complexity : O(n)
// Space Complexity : O(1)