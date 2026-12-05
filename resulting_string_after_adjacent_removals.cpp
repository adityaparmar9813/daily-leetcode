class Solution {
private:
    static bool areConsecutive(char a, char b) {
        int diff = a - b;
        if (diff < 0) diff = -diff;
        return diff == 1 || diff == 25;
    }

public:
    string resultingString(string s) {
        string st;
        st.reserve(s.size());
        for (char c : s) {
            if (!st.empty() && areConsecutive(st.back(), c)) {
                st.pop_back();
            } else {
                st.push_back(c);
            }
        }
        return st;
    }
};

// Time Complexity : O(n)
// Space Complexity : O(n)