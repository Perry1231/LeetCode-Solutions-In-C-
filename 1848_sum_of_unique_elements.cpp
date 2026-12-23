class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
         std::map<int, int> goal;

         for(int cel : nums)
         {
            goal[cel]++;
         }

        int res=0;
         for(const auto& [number, times] : goal)
         {
         if(times < 2) res += number;
    }

    return res;
    }
};