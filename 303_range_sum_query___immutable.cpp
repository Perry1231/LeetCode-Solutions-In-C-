#include <vector>

class NumArray {
private:
    std::vector<long long> pref;

public:
    NumArray(const std::vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        pref.resize(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            pref[i + 1] = pref[i] + nums[i];
        }
    }

    int sumRange(int left, int right) const {
        return static_cast<int>(pref[right + 1] - pref[left]);
    }
};