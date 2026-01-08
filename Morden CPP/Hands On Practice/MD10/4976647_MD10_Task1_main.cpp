#include<iostream>
#include<thread>
#include<future>

void myFunc(){
    std::cout<<"Thread\n"<<std::endl;
}
int main(){
 std::future<void> futureObj=  std::async(std::launch::async,myFunc);
 futureObj.wait();

 std::cout<<"thread1"<<std::endl;
 return 0;
}