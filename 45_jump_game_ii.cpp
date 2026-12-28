class Solution {
public:
    int jump(vector<int>& nums) {
        if (nums.size() <= 1) return 0;

        int step = 0;
        int currentEnd = 0;
        int farthest = 0;

        for (int i = 0; i < static_cast<int>(nums.size()) - 1; ++i) {
            farthest = max(farthest, i + nums[i]);

            if (i == currentEnd) {
                ++step;
                currentEnd = farthest;
            }
        }

        return step;
    }
};