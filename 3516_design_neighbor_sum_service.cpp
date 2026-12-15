class NeighborSum {
private:
    vector<int> res;
    int n;

    int GetIndex(int value) {
        for (int i = 0; i < res.size(); i++) {
            if (res[i] == value) {
                return i;
            }
        }
        return -1;
    }

public:
    NeighborSum(vector<vector<int>>& grid) {
        n = grid[0].size();
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                res.push_back(grid[i][j]);
            }
        }
    }

    int GetSize() {
        return res.size();
    }

    int GridSize() {
        return n;
    }

    int adjacentSum(int value) {
        int idx = GetIndex(value);
        int step = GridSize();
        int num1 = 0, num2 = 0, num3 = 0, num4 = 0;

        if (idx - step >= 0) {
            num1 = res[idx - step];
        }
        if (idx + step < GetSize()) {
            num2 = res[idx + step];
        }
        if (idx % step > 0) {
            num3 = res[idx - 1];
        }
        if (idx % step < step - 1) {
            num4 = res[idx + 1];
        }

        return num1 + num2 + num3 + num4;
    }

    int diagonalSum(int value) {
        int idx = GetIndex(value);
        int step = GridSize();
        int num1 = 0, num2 = 0, num3 = 0, num4 = 0;

        if (idx - step >= 0 && idx % step < step - 1) {
            num1 = res[idx - step + 1];
        }
        if (idx + step < GetSize() && idx % step > 0) {
            num2 = res[idx + step - 1];
        }
        if (idx - step >= 0 && idx % step > 0) {
            num3 = res[idx - step - 1];
        }
        if (idx + step < GetSize() && idx % step < step - 1) {
            num4 = res[idx + step + 1];
        }

        return num1 + num2 + num3 + num4;
    }
};