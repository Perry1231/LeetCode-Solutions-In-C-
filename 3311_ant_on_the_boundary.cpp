class Solution {
public:
    int returnToBoundaryCount(vector<int>& nums) {
        int res=0;
        long long temp =0;
        for(int i=0; i<nums.size();i++)
        {
            temp += nums[i];
            if(temp == 0) {temp = 0; res++;}
        }

        return res;
    }
};