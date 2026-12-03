class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        
        int n = nums.size();
        long long min_sum = 0;
        long long max_sum = 0;
        
        for (int i = 0; i < k; i++) {
            min_sum += nums[i];            
            max_sum += nums[n - 1 - i];    
        }
        
        return abs(max_sum - min_sum);
    }
};