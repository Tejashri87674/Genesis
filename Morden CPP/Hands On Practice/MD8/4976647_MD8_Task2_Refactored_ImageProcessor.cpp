#include "4976647_MD8_Task2_Refactored_ImageProcessor.h"
#include <iostream>
#include <thread>
#include <algorithm>

ImageProcessor::ImageProcessor(int numPixels) {
    m_pixels.resize(numPixels);
    std::iota(m_pixels.begin(), m_pixels.end(), 0); // Initialize sequentially 0,1,2,...
}

void ImageProcessor::applyFilterRange(int start, int end, const std::string& filterName) {
    for (int i = start; i < end; ++i) {
        if (filterName == "Grayscale") {
            m_pixels[i] /= 2;
        } else if (filterName == "Brighten") {
            m_pixels[i] = std::min(m_pixels[i] + 10, 255);
        } else if (filterName == "Darken") {
            m_pixels[i] = std::max(m_pixels[i] - 10, 0);
        }

        // Log progress occasionally
        if (i % 250 == 0) {
            std::lock_guard<std::mutex> lock(m_logMutex);
            std::cout << "[Thread " << std::this_thread::get_id()
                      << "] Processed pixel " << i << " (" << filterName << ")\n";
        }
    }
}

void ImageProcessor::processImageParallel(const std::string& filterName, int numThreads) {
    const int totalPixels = static_cast<int>(m_pixels.size());
    if (totalPixels == 0 || numThreads <= 0) return;

    // Limit thread count if more threads than pixels
    numThreads = std::min(numThreads, totalPixels);

    const int regionSize = totalPixels / numThreads;
    std::vector<std::thread> threads;
    threads.reserve(numThreads);

    // Launch threads for each region
    for (int t = 0; t < numThreads; ++t) {
        const int start = t * regionSize;
        const int end = (t == numThreads - 1) ? totalPixels : start + regionSize;

        threads.emplace_back(&ImageProcessor::applyFilterRange, this, start, end, std::cref(filterName));
    }

    // Join all threads efficiently
    for (auto& th : threads) {
        if (th.joinable()) th.join();
    }
}

void ImageProcessor::printPixels(int count) const {
    count = std::min(count, static_cast<int>(m_pixels.size()));
    std::cout << "First " << count << " pixels: ";
    for (int i = 0; i < count; ++i) {
        std::cout << m_pixels[i] << (i < count - 1 ? ' ' : '\n');
    }
}
