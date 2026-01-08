#include<iostream>
#include<unordered_map>
#include<stack>
#include<queue>


// class CANHandler{
//     private:
//     std::unordered_map<int,std::string>myHandler;
//     public:
//     void addHandler(int messageKey,std::string messageValue){
//         myHandler[messageKey]=messageValue;
    
//     }
//     void removeHandler(int messageKey){
//        if( myHandler.erase(messageKey)){
//         std::cout<<"handler remveoed\n";
//        }
//        else{
//         std::cout<<"not removed\n";
//        }

//     }
//     void findHandler(int messageKey){
//         auto it=myHandler.find(messageKey);
//         if(it!=myHandler.end()){
//             std::cout<<"handler found key: "<<messageKey<<"valuue: "<<myHandler[messageKey]<<std::endl;
//         }
//         else{
//             std::cout<<"not found\n";
//         }
//     }
//     void display()const{
//         for(auto &pair:myHandler){
//             std::cout<<"Key "<<pair.first<<"value "<<pair.second<<std::endl;

//         }
//     }
    
// };
// int main(){
//     CANHandler handler;
//     handler.addHandler(1,"EngineControl");
//     handler.display();
//     handler.removeHandler(2);
//     handler.display();
//     handler.findHandler(3);
//     return 0;
// }
// void display(){
//     for(auto i:stk){}
// }
// int main(){
//     std::stack<int> stk;
//     stk.push(5);
//     stk.pop();
//     stk.push(10);
//     stk.empty();
//     stk.top();
//     stk.empty();
//     stk.push(15);
//     stk.push(14);
//     stk.push(11);
    

// }
#include<iostream>
#include<unordered_map>
#include<stack>
#include<queue>
int main(){
    std::stack<int> stk;
     stk.push(5);
      stk.pop();
    stk.push(10);
  std::cout<<  stk.empty()<<std::endl;
  std::cout<<  stk.top()<<std::endl;
  
    stk.push(15);
    stk.push(14);
    stk.push(11);

    std::queue<int>q;
    q.push(5);
    q.push(6);
    q.pop();
    std::cout<<q.front()<<std::endl;
    std::cout<<q.back()<<std::endl;

    std::priority_queue<int>p_queue;
    p_queue.push(10);
    p_queue.push(20);
    p_queue.push(30);
    std::cout<< p_queue.top()<<std::endl;
    p_queue.pop();
    std::cout<< p_queue.top()<<std::endl;
    return 0;

}