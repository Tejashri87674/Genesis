#include<iostream>

template<typename... Args>
int sumLU(Args... arg){
    return (...+arg);
}
template<typename... Args>
int sumRU(Args... arg){
    return (arg+...);
}
int main(){
    std::cout<<sumLU(10,14,24)<<std::endl;
    std::cout<<sumLU(10,14)<<std::endl;
    std::cout<<sumRU(10,58,7,69,4)<<std::endl;
    return 0;
}


