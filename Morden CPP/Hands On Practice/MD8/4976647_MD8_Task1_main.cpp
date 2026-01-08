#include "4976647_MD8_Task1_MatrixMultiplier.h"
#include<vector>
int main(){
    std::vector<std::vector<int>>A={
        {1,2,3},{4,5,6},{7,8,9}
    };
     std::vector<std::vector<int>>B={
        {9,8,7},{6,5,4},{3,2,1}
    };
MatrixMultiplier m(3,3,3);
m.setMatrices(A,B);
m.multiplyParallel(2);
m.printResult();
return 0;
}