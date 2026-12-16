class Solution {
public:
    int countValidSelections(vector<int>& nums) {
        int totalSum = 0;
        for (int x : nums) totalSum += x;
        
        int leftSum = 0;
        int ans = 0;
        
        for (int x : nums) {
            if (x == 0) {
                int rightSum = totalSum - leftSum;
                if (leftSum == rightSum) {
                    ans += 2;
                } else if (abs(leftSum - rightSum) == 1) {
                    ans += 1;
                }
            }
            leftSum += x;
        }
        
        return ans;
    }
};