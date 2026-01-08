#include<iostream>

int main ()
{
double fuelCalibration=1.05;
std::string vehicleMode="Eco";
bool isEngineOn=true;
auto calculateFuelEfficiency= [fuelCalibration](double fuelRate){
    return fuelRate*fuelCalibration;
};
std::cout<<"calculateFuelEfficiency "<<   calculateFuelEfficiency(8.5)<<std::endl;
vehicleMode="sport";
auto reportMode=[&vehicleMode](){
    return std::string("Current Mode: ")+vehicleMode;
};
std::cout<<"reportmode "<<reportMode()<<std::endl;
auto engineStatusReport=[=](){
    return std::string("Engine is ")+(isEngineOn?"ON":"OFF");
};
isEngineOn=false;
std::cout<<"engineStatusReport: "<<engineStatusReport()<<std::endl;
auto liveStatusReport=[&](){
    return std::string("Live mode: ")+vehicleMode+"Engine: "+(isEngineOn?"ON":"OFF");
};
std::cout<<"liveStatusReport: "<<liveStatusReport()<<std::endl;
fuelCalibration=0.95;
vehicleMode="Comfort";
auto customReport=[fuelCalibration,&vehicleMode](double fuelRate){
    return "Mode: "+vehicleMode+"Adjusted fuel rate: "+std::to_string(fuelRate*fuelCalibration);
};
std::cout<<"customeReport: "<<customReport(7.2)<<std::endl;
return 0;
}
