#include <vector>
using namespace std;

class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        vector<int> delta(101, 0);

        for (const auto& log : logs) {
            delta[log[0] - 1950]++;
            delta[log[1] - 1950]--; 
        }

        int maxPop = 0;
        int currPop = 0;
        int bestYear = 1950;

        for (int i = 0; i < 101; i++) {
            currPop += delta[i];
            if (currPop > maxPop) {
                maxPop = currPop;
                bestYear = 1950 + i;
            }
        }

        return bestYear;
    }
};