#include<iostream>
#include<thread>
#include<future>
#include<chrono>

void myFunction(std::promise<int>& prom){
    std::this_thread::sleep_for(std::chrono::seconds(2));
    prom.set_value(42);
}
int main(){
    std::promise<int>prom;
    std::future<int>future=prom.get_future();
    std::thread thread1(myFunction,std::ref(prom));
    std::cout<<"Waiting for the future..."<<std::endl;
    int value=future.get();
    std::cout<<"Result: "<<value<<std::endl;
    thread1.join();
    return 0;
}