class NumMatrix {
private:
    vector<vector<int>> sumMatrix;
public:
    NumMatrix(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();
        sumMatrix.resize(rows+1, vector<int> (cols+1, 0));
        for(int i=0; i<rows; i++){
            int rowPrefixSum = 0;
            for(int j=0; j<cols; j++){
                rowPrefixSum += matrix[i][j];
                int colPrefixSum = sumMatrix[i][j+1];
                sumMatrix[i+1][j+1] += rowPrefixSum + colPrefixSum;
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        row1++;
        col1++;
        row2++;
        col2++;
        int totalPrefixSum = sumMatrix[row2][col2];
        int colPrefixSum = sumMatrix[row2][col1-1];
        int rowPrefixSum = sumMatrix[row1-1][col2];
        int commonPrefixSum = sumMatrix[row1-1][col1-1];
        return (totalPrefixSum - colPrefixSum - rowPrefixSum + commonPrefixSum);
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */