class Solution {
public:
    int numberOfPoints(vector<vector<int>>& nums) {
        sort(nums.begin(), nums.end());
        
        int total = 0;
        vector<int> res = nums[0]; 
        
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i][0] <= res[1]) {
                res[1] = max(res[1], nums[i][1]);
            } 
            else {
                total += res[1] - res[0] + 1;
                res = nums[i];
            }
        }
        
        total += res[1] - res[0] + 1;
        
        return total;
    }
};