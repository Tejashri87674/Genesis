#include <iostream>
#include "4976647_MD6_Task2_capture.h"

void simulateLambdaCaptures() {
    int x = 5, y = 20;
    auto addValueCapture = [x](int y) {
        return x + y;
    };
    std::cout << "addValueCapture(2): " << addValueCapture(2) << std::endl; 

    x = 10;
    auto addReferenceCapture = [&x](int y) {
        return x + y;
    };
    std::cout << "addReferenceCapture(2): " << addReferenceCapture(2) << std::endl; 

    auto addDefaultCapture = [=](int z) {
        return x + y + z;
    };
    y = 10;
    std::cout << "addDefaultCapture(2): " << addDefaultCapture(2) << std::endl; 

    auto addReferenceDefaultCapture = [&](int z) {
        return x + y + z;
    };
    std::cout << "addReferenceDefaultCapture(2): " << addReferenceDefaultCapture(2) << std::endl; 

    x = 5;
    y = 5;
    auto add = [x, &y](int a, int b) {
        return a + b + x + y;
    };
    std::cout << "add(2, 3): " << add(2, 3) << std::endl; 
}
