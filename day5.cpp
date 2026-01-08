#include<iostream>
int main(){
    int* ptr=new int[10];
    *ptr=1;
    *(ptr+1)=2;
    ptr[2]=3;
    ptr[3]=4;
    ptr[4]=5;
    ptr[5]=6;
    ptr[6]=7;
    ptr[7]=8;
    std::cout<<"program finished"<<std::endl;
    delete[] ptr;
    return 0;
}