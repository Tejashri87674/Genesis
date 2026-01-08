#include "Date.h"
#include<iostream>
using namespace std;
int main(){
    try{
    Exam exam1(101,ONLINE,15,7,2025);
    exam1.display();
    }
    catch(const invalid_argument& msg){
        cout<<msg.what()<<endl;
    }
    try{
      Exam exam2(102,OFFLINE,31,4,2024);  
      exam2.display();
    }
    catch(const invalid_argument& msg){
        cout<<msg.what()<<endl;
    }
     try{
      Exam exam2(102,OFFLINE,30,2,2024);  
      exam2.display();
    }
    catch(const invalid_argument& msg){
        cout<<msg.what()<<endl;
    }
    
    return 0;
}

