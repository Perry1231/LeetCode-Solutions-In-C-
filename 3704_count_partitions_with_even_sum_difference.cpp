class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int absol_sum = std::accumulate(nums.begin(), nums.end(), 0);
        int left_sum =nums[0];
        int right_sum=absol_sum - left_sum;
        int ind =0;
        for(int i=0; i<nums.size()-1; i++)
        {
            left_sum += nums[i];
            right_sum = absol_sum - left_sum;
            if((left_sum - right_sum) % 2 ==0)
            {
                ind++;
            }
        }


        return ind;
    }
};