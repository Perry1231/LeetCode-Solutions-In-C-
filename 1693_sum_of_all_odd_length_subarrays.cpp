class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int n = arr.size();
        long long res = 0;

        for (int len = 1; len <= n; len += 2) {
            for (int i = 0; i + len <= n; i++) {
                for (int j = i; j < i + len; j++) {
                    res += arr[j];
                }
            }
        }

        return static_cast<int>(res);
    }
};