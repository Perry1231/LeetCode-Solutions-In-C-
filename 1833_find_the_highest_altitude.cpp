class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        long long res=0;
        int max = 0;
        for (int i=0; i<gain.size(); i++)
        {
            res += gain[i];
            if(res > 0 && res > max) max = res;
        }
        return max;
    }
};