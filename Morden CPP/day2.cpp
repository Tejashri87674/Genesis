//understand - find concerns and explanation about output
 #include<iostream>
 #include<string>
void updateRecords(std::string&& record){
    record += " - Updated Record";
}
void transferOwnership(std::string&& owner){
    std::string newRecord = std::move(owner);
    std::cout << newRecord << std::endl;
}
int main() {
    std::string vehicleRecord = "Car ID 1234";
    std::cout << vehicleRecord << std::endl;
    updateRecords(std::move(vehicleRecord));
    std::cout << vehicleRecord << std::endl;
    transferOwnership(std::move(vehicleRecord));
    std::cout << vehicleRecord << std::endl;
    return 0;
}