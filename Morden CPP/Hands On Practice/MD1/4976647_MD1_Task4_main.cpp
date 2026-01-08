#include "4976647_MD1_Task4_SafetyFeature.h"
#include<iostream>
int main(){
    Airbag obj1("Front Airbag",true,30);
    ABS obj2("Anti-lock Braking",true,98.5);
    obj1.activate();
    obj2.activate();
   // Airbag obj3(obj1);
    return 0;
}