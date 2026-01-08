#include "4976647_MD6_Task1_Analyzer.h"

double FuelConsumptionEstimator(int rpm) {
    return rpm / 100.0;
}
int EngineStressIndex(int rpm) {
    return rpm % 1200;
}
int EcoScore(int rpm) {
    return 5000 - rpm;
}
