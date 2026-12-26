class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> count(101);
        vector<int> ans;

        for (int x : bulbs) {
            count[x]++;
        } 


        for (int i = 1; i <= 100; i++) {
            if (count[i] & 1) {
                ans.push_back(i);
            } 
        }
        
        return ans;
    }
};

// Time Complexity: O(n + m)
// Space Complexity: O(m)