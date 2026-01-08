#ifndef VEHICLEFUELACCOUNT_H
#define VEHICLEFUELACCOUNT_H

class VehicleFuelAccount{
    private:
    double m_fuelBalance;
    static double s_fleetEfficiencyRate;
    public:
    VehicleFuelAccount(double fuelBalance);
    double calculateMonthlyBonus();
    static double modifyEfficiencyRate(double newRate);
    void display();
    double getFuelBalance() const;

};
void applyBonusToFleet(VehicleFuelAccount* arr[],int size);
double getTotalFleetFuel(VehicleFuelAccount* arr[],int size);
#endif