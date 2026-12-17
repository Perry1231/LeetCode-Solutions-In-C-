class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
        long long totalSum = 0;
        for (int x : nums) {
            totalSum += x;
        }

        int rem = totalSum % p;
        if (rem == 0) return 0;

        unordered_map<int, int> lastIndex;
        lastIndex[0] = -1;

        long long prefixSum = 0;
        int ans = nums.size();

        for (int i = 0; i < (int)nums.size(); i++) {
            prefixSum += nums[i];
            int curMod = prefixSum % p;
            int need = (curMod - rem + p) % p;

            if (lastIndex.count(need)) {
                ans = min(ans, i - lastIndex[need]);
            }

            lastIndex[curMod] = i;
        }

        return (ans == (int)nums.size()) ? -1 : ans;
    }
};