class Solution {
public:
    int minimumOperations(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int operations = 0;

        for (int col = 0; col < cols; ++col) {
            int prev = grid[0][col];
            for (int row = 1; row < rows; ++row) {
                int curr = grid[row][col];
                if (curr <= prev) {
                    ++prev;
                    operations += prev - curr;
                } else {
                    prev = curr;
                }
            }
        }

        return operations;
    }
};