#include<iostream>
#include<mutex>
int counter=0;
std::mutex myMutex;
void print(int count, char ch){
    myMutex.lock();
    for(int i=0;i<count;i++){
        std::cout<<ch;
        std::this_thread::sleep_for(std::chrono::milliseconds(250));
    }
    std::cout<<"\n";
    myMutex.unlock();
}
// void increment(){   
//     myMutex.lock();
//     ++counter;
//     std::cout<<"counter"<<counter<<std::endl;
//     myMutex.unlock();
// }
void increment(){
    std::lock_guard<std::mutex>lock(myMutex);
    ++counter;
    std::cout<<"counter= "<<counter<<"\n";
   // throw std::runtime_error("Exception");
}
int main(){
    std::thread t1(std::ref(print),5,"#");
     std::thread t2(std::ref(print),5,"*");
      std::thread t3(std::ref(print),5,"$");

    t1.join();
    t2.join();
    t3.join();

    std::vector<std::thread>threads;
    threads.emplace_back(std::ref(increment()));
        threads.emplace_back(std::ref(increment()));
        threads.emplace_back(std::ref(increment()));
    threads.emplace_back(std::ref(increment()));

}







// void increment(){
//     //std::lock_guard<std::mutex> mylock(myMutex);
//     mylock.lock();
//     ++counter;
//     std::cout << "counter = " << counter << '\n';
//     throw std::runtime_error("Exception");
//     mylock.unlock();
// }


void increment(){
    std::lock_guard<std::mutex> lock(myMutex);
    ++counter;
    std::cout << "counter = " << counter << '\n';
    throw std::runtime_error("Exception");
}


int main(){
    std::vector<std::thread> threads;

    for(int i = 0; i< 10; i++){
        threads.emplace_back([]{
            try{
                increment();
            }
            catch(const std::exception& err){
                std::cerr << err.what() << std::endl;
            }
        });
    }

    for(auto& thread: threads){
        thread.join();
    }

    return 0;
}


 
void increment(){
    std::unique_lock<std::mutex> myUniquelock(myMutex,std::defer_lock);
    std::cout << "Entering Thread\n"; 
    myUniquelock.lock();
    ++counter;
    myUniquelock.unlock();
    std::this_thread::sleep_for(std::chrono::milliseconds(250));
    myUniquelock.lock();
    std::cout << "counter = " << counter << '\n';
    myUniquelock.unlock();
    throw std::runtime_error("Exception");
}
 