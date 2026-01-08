#ifndef IMAGEPROCESSOR_H
#define IMAGEPROCESSOR_H

#include <vector>
#include <string>
#include <mutex>

class ImageProcessor {
private:
    std::vector<int> m_pixels;   // Image pixel data
    mutable std::mutex m_logMutex; // For thread-safe logging

    // Internal helper for filter application
    void applyFilterRange(int start, int end, const std::string& filterName);

public:
    explicit ImageProcessor(int numPixels);

    // Main parallel processing method
    void processImageParallel(const std::string& filterName, int numThreads);

    // Utility to display first few pixels
    void printPixels(int count = 10) const;
};

#endif
