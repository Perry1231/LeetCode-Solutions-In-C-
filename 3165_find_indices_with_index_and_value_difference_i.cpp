class Solution {
public:
    vector<int> findIndices(vector<int>& nums, int indexDifference, int valueDifference) {
        int minIdx = 0;
        int maxIdx = 0;

        for (int i = indexDifference; i < nums.size(); ++i) {
            int candidateIdx = i - indexDifference;

            if (nums[candidateIdx] < nums[minIdx]) {
                minIdx = candidateIdx;
            }
            if (nums[candidateIdx] > nums[maxIdx]) {
                maxIdx = candidateIdx;
            }
            if (nums[i] - nums[minIdx] >= valueDifference) {
                return {minIdx, i};
            }
            if (nums[maxIdx] - nums[i] >= valueDifference) {
                return {maxIdx, i};
            }
        }

        return {-1, -1};
    }
};