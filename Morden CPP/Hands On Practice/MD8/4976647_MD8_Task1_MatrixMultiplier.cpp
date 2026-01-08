#include "4976647_MD8_Task1_MatrixMultiplier.h"
#include<iostream>
#include<thread>
MatrixMultiplier::MatrixMultiplier(int rowsA,int colsA,int colsB){
    A.assign(rowsA,std::vector<int>(colsA,0));
   B.assign(colsA, std::vector<int>(colsB,0));
   C.assign(rowsA,std::vector<int>(colsA,0));
   
}
void MatrixMultiplier::setMatrices(const std::vector<std::vector<int>>&matA,const std::vector<std::vector<int>>&matB){
    A=matA;
    B=matB;
}
void MatrixMultiplier::multiplyRow(int row){
    int colsA=A[0].size();
    int colsB=B[0].size();
    for(int j=0;j<colsB;++j){
        int sum=0;
        for(int k=0;k<colsA;++k){
            sum+=A[row][k]*B[k][j];
        }
        C[row][j]=sum;
    }
}
void MatrixMultiplier::multiplyParallel(int numThreads){
    int rowsA=A.size();
    std::vector<std::thread>threads;
    for(int t=0;t<numThreads;++t){
        threads.emplace_back([=](){
            for(int i=t;i<rowsA;i+=numThreads){
                multiplyRow(i);
            }
        });
    }

for(auto& th:threads)
   th.join();
}
void MatrixMultiplier:printResult()const{
    std::cout<<"Resultant matrix\n";
    for(const auto& row:C){
        for(int val:row)
          std::cout<<val<<"\t";
        std::cout<<"\n";
    }
}