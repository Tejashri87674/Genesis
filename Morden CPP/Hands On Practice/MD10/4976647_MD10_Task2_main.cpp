#include<iostream>
#include<thread>
#include<future>
#include<chrono>
unsigned int mySquareFunc(unsigned int x){
    std::this_thread::sleep_for(std::chrono::milliseconds(500));
    return x*x;
} 
int main(){
  std::future<unsigned int> futureObj=  std::async(std::launch::async,mySquareFunc,4);
    std::cout<<"square currently running\n";
    unsigned int result=futureObj.get();
    std::cout<<"square result "<<result<<std::endl;
    return 0;
}