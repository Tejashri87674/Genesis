#include <iostream>
#include <future>
#include <thread>

void myFunc(std::promise<int>& prom) {
    prom.set_value(10);
}
std::future<int> myF() {
    std::promise<int> prom;
    std::future<int> future = prom.get_future();
    prom.set_value(10);
    return future; 
}

int main() {
    std::promise<int> prom;
    std::future<int> future = prom.get_future();
    auto handle = std::async(std::launch::async, myFunc, std::ref(prom));
    int result1 = future.get();
    std::cout << "Value from async myFunc: " << result1 << std::endl;
    std::future<int> future2 = myF();
    int result2 = future2.get();
    std::cout << "Value from myF: " << result2 << std::endl;
    return 0;
}
