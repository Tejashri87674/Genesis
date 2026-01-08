#ifndef IMAGEPROCESSOR_H
#define IMAGEPROCESSOR_H
#include <vector>
#include <string>
#include <mutex>

class ImageProcessor {
private:
    std::vector<int> pixels;  
    std::mutex mtx;          

public:
 
    ImageProcessor(int numPixels);

    void applyFilterToRegion(int start, int end, const std::string& filterName);

    void processImageParallel(const std::string& filterName, int numThreads);

    void printPixels(int count = 10) const;
};

#endif
