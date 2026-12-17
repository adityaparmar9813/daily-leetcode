class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        vector<int>l(n,2),r(n,2);
        l[0] = 1;
        r[n-1] = 1;

        for(int i = 2;i<n;i++){
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]){
                l[i]=l[i-1]+1;
            }
        }
        
        for(int i = n-3;i>=0;i--){
            if(nums[i+2] - nums[i+1] == nums[i+1] - nums[i]){
                r[i] = r[i+1] + 1;
            }
        }
        ans = max(r[1] + 1, l[n-2]+1);

        for(int i = 1;i<n-1;i++){
            ans = max({ans,l[i-1]+1,r[i+1]+1});
            int diff = nums[i+1] - nums[i-1];
            if(diff%2==0 ){
                int x = diff/2;
                int left = (i > 1 and nums[i-1] - nums[i-2] == x)?l[i-1] : 1;
                int right = (i <n-2 and nums[i+2] - nums[i+1] == x)?r[i+1] : 1;
                ans = max(ans,left+right+1);
            }
        }
        return ans;
    }
};

// Time Complexity: O(n)
// Space Complexity: O(n)