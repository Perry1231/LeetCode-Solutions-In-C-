class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
     std::map<int, int> goal;

         for(int cel : nums)
         {
            goal[cel]++;
         }

        int res=0;
         for(const auto& [number, times] : goal)
         {
        res += times * (times - 1) / 2;
    }

    return res;
    }
};