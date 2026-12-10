class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int> res = nums;
        

        for (int i = 0; i < operations.size(); i++) {
            int oldVal = operations[i][0]; 
            int newVal = operations[i][1]; 

            for (int j = 0; j < res.size(); j++) {
                if (res[j] == oldVal) {
                    res[j] = newVal;
                    break; 
                }
            }
        }

        return res;
    }
};