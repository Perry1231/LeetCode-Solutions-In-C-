class Solution {
public:
    int minimumOperations(string num) {
        int n = num.size();
        int ans = n;

        // Якщо є хоча б один '0', можна залишити лише його (n - 1 видалень)
        if (num.find('0') != string::npos) {
            ans = n - 1;
        }

        // Перевіряємо всі 4 можливі закінчення
        vector<string> targets = {"00", "25", "50", "75"};
        for (const string& t : targets) {
            int j = -1;
            // Шукаємо другу цифру закінчення справа наліво
            for (int k = n - 1; k >= 0; --k) {
                if (num[k] == t[1]) {
                    j = k;
                    break;
                }
            }
            if (j == -1) continue;

            // Шукаємо першу цифру закінчення лівіше від j
            for (int i = j - 1; i >= 0; --i) {
                if (num[i] == t[0]) {
                    ans = min(ans, n - i - 2);
                    break;
                }
            }
        }

        return ans;
    }
};