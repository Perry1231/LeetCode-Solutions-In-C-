class Solution {
public:
    int maximumSwap(int num) {
        
        int temp = num;
        vector <int> res;
        while (num > 0) {
            res.push_back(num % 10);
            num /= 10;
        }
        reverse(res.begin(), res.end());

        int n = static_cast<int>(res.size());
        for (int i = 0; i < n; i++) {
            int maxVal = res[i];
            int maxIdx = i;

            for (int j = i + 1; j < n; j++) {
                if (res[j] >= maxVal) {
                    maxVal = res[j];
                    maxIdx = j;
                }
            }

            if (maxIdx != i && maxVal > res[i]) {
                swap(res[i], res[maxIdx]);
                break;
            }
        }
        int result=0;
        for (int num : res) {
        result = result * 10 + num;
        }       
        return result;
    }
};