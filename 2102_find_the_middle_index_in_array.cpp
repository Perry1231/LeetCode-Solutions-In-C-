class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        long long all_sum = std::accumulate(nums.begin(), nums.end(), 0);
        int left_sum =0;

        if(all_sum - nums[0] == 0) return 0;

        for(int i=1; i<nums.size(); i++)   
        {
            left_sum += nums[i-1];
            if(left_sum == (all_sum - left_sum)-nums[i]) {return i;};
        }

        return -1;
    }
};