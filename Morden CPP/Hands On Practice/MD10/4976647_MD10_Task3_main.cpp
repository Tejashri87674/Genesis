#include<iostream>
#include<thread>
#include<future>

void producer(std::promise<int>& prom){
    prom.set_value(10);
}
void consumer(std::future<int>future){
    int value=future.get();
    std::cout<<value<<std::endl;
}
int main(){
    std::promise<int>prom;
    std::future<int>future=prom.get_future();
    std::thread thread1(producer,std::ref(prom));
    std::thread thread2(consumer,std::move(future));
    thread1.join();
    thread2.join();
    return 0;
}