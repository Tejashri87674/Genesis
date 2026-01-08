#include "4976647_MD8_Task2_ImageProcessor.h"
#include <iostream>

int main() {
    ImageProcessor img(1000);
    std::cout << "Before processing:\n";
    img.printPixels();
    img.processImageParallel("Grayscale", 4);
    std::cout << "\nAfter applying Grayscale filter:\n";
    img.printPixels();
    return 0;
}
