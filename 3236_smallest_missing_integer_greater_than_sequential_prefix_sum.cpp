class Solution {
public:
    int missingInteger(vector<int>& nums) {
        
        int i=1;
        long long sum=nums[0];

        while(i<nums.size())
        {
            if (nums[i] != nums[i - 1] + 1) break; 
            sum += nums[i];
            i++;
        }
        
        
        while (find(nums.begin(), nums.end(), sum) != nums.end()) 
        {
            sum++;
        }

        return sum;
    }
};