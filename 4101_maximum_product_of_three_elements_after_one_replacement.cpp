class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long res = 1; 

        for (int i = 0; i < n; i++) { 
            if (nums[i] < 0) nums[i] *= -1;
        }

        std::sort(nums.begin(), nums.end());
        nums[0] = 100000; 

        std::sort(nums.begin(), nums.end());

        for (int i = n - 3; i < n; i++) {
            res *= nums[i];
        }

        return res;
    }
};