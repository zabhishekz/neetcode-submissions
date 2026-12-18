class NumMatrix {
    vector<vector<int>> sumMat;
public:
    NumMatrix(vector<vector<int>>& matrix) {
        int ROWS = matrix.size(), COLS = matrix[0].size();
        sumMat = matrix;
        for (int i = 1; i < ROWS; i++) {
            for (int j = 0; j < COLS; j++) {
                sumMat[i][j] += sumMat[i - 1][j];
            }
        }
        for (int i = 0; i < ROWS; i++) {
            for (int j = 1; j < COLS; j++) {
                sumMat[i][j] += sumMat[i][j - 1];
            }
        }

    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int res = sumMat[row2][col2];
        if (row1 > 0) res -= sumMat[row1 - 1][col2];
        if (col1 > 0) res -= sumMat[row2][col1 - 1];
        if (row1 > 0 && col1 > 0) res += sumMat[row1 - 1][col1 - 1];
        return res;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */