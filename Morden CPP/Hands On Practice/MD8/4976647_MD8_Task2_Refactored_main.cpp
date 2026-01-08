#include "4976647_MD8_Task2_Refactored_ImageProcessor.h"
#include <iostream>

int main() {
    constexpr int NUM_PIXELS = 1000;
    constexpr int NUM_THREADS = 4;

    ImageProcessor img(NUM_PIXELS);

    std::cout << "Before processing:\n";
    img.printPixels();

    img.processImageParallel("Grayscale", NUM_THREADS);

    std::cout << "\nAfter applying Grayscale filter:\n";
    img.printPixels();

    return 0;
}
