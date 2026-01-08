#ifndef MATRIX_MULTIPLIER_H
#define MATRIX_MULTIPLIER_H
#include<vector>
class MatrixMultiplier{
    std::vector<std::vector<int>> A,B,C;
    public:
    MatrixMultiplier(int rowsA,int colsA,int colsB);
    void setMatrices(const std::vector<std::vector<int>>& matA,const std::vector<std::vector<int>>& matB);
    void multiplyRow(int row);
    void multiplyParallel(int numThreads);
    void printResult()const;
};
#endif