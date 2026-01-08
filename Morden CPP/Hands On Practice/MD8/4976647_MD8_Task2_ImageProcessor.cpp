#include "4976647_MD8_Task2_ImageProcessor.h"
#include <iostream>
#include <thread>

ImageProcessor::ImageProcessor(int numPixels) {
    pixels.resize(numPixels);
    for (int i = 0; i < numPixels; ++i) {
        pixels[i] = i;
    }
}
void ImageProcessor::applyFilterToRegion(int start, int end, const std::string& filterName) {
    for (int i = start; i < end; ++i) {
        if (filterName == "Grayscale") {
            pixels[i] = pixels[i] / 2;
        } else if (filterName == "Brighten") {
            pixels[i] += 10;
        } else if (filterName == "Darken") {
            pixels[i] -= 10;
        }

        if (i % 200 == 0) {
            std::lock_guard<std::mutex> lock(mtx);
            std::cout << "Thread processing pixel " << i << " with filter: " << filterName << std::endl;
        }
    }
}
void ImageProcessor::processImageParallel(const std::string& filterName, int numThreads) {
    std::vector<std::thread> threads;
    int totalPixels = pixels.size();
    int regionSize = totalPixels / numThreads;
    for (int t = 0; t < numThreads; ++t) {
        int start = t * regionSize;
        int end = (t == numThreads - 1) ? totalPixels : start + regionSize;

        threads.emplace_back(&ImageProcessor::applyFilterToRegion, this, start, end, filterName);
    }
    for (auto& th : threads) {
        th.join();
    }
}
void ImageProcessor::printPixels(int count) const {
    std::cout << "First " << count << " pixels: ";
    for (int i = 0; i < count && i < (int)pixels.size(); ++i) {
        std::cout << pixels[i] << " ";
    }
    std::cout << std::endl;
}
