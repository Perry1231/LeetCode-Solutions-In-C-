class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int nums_size = nums.size();
        long long right_sum =nums[nums_size-1];
        long long left_sum = 0;
        long long nums_sum = std::accumulate(std::begin(nums), std::end(nums), 0LL);
        int index;
        long long index_num = LLONG_MAX;


        for(int i=0; i< nums_size; i++)
        {
            left_sum += nums[i];
            right_sum = nums_sum - left_sum;
            int right_cnt = nums_size - i - 1;
            if(right_cnt != 0)
            {
            long long temp = std::abs(left_sum / (i+1) - (right_sum)/ (right_cnt));
            
            if(temp < index_num) {index= i; index_num = temp;}
            }
            
            else 
            {
            long long temp = std::abs(left_sum / (i+1));
            if(temp < index_num) {index= i; index_num = temp;}
            }
        }

        return index;
    }
};