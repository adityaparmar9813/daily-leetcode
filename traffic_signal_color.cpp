class Solution {
public:
    string trafficSignal(int timer) {
        if (timer == 0) {
            return "Green";
        } if (timer == 30) {
            return "Orange";
        } if (30 < timer && timer <= 90) {
            return "Red";
        }
        return "Invalid";
    }
};

// Time Complexity: O(1)
// Space Complexity: O(1)