#ifndef ANALYZER_H
#define ANALYZER_H
#include<array>
#include<iostream>

double FuelConsumptionEstimator(int rpm);
int EngineStressIndex(int rpm);
int EcoScore(int rpm);
template <size_t N>
void Analyzer(const std::array<int, N>& rpmReadings, double (*analyze)(int)) {
    for (size_t i = 0; i < N;i++) {
        std::cout << "RPM: " << rpmReadings[i]<< "Result: "<< analyze(rpmReadings[i]) << std::endl;
    }
}
template <size_t N>
void Analyzer(const std::array<int, N>& rpmReadings, int (*analyze)(int)) {
    for (size_t i = 0; i < N;i++) {
        std::cout << "RPM: " << rpmReadings[i]<< "Result: " << analyze(rpmReadings[i]) << std::endl;
    }
}
#endif
