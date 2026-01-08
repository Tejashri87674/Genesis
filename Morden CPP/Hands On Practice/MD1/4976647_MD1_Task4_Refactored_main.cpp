#include "4976647_MD1_Task4_Refactored_SafetyFeature.h"
#include <iostream>

int main() {
    Airbag airbag("Front Airbag", true, 30);
    ABS abs("Anti-lock Braking System", true, 98.5);

    airbag.activate();
    abs.activate();

    // Uncommenting the line below will cause a compile-time error 
    // because the copy constructor is deleted.
    // Airbag copyAirbag(airbag);

    return 0;
}
