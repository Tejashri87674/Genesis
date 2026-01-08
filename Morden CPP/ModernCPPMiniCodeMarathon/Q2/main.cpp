#include "SmartApplience.h"
#include<iostream>
#include<vector>
#include<memory>
#include<algorithm>

std::vector<std::unique_ptr<SmartAppliance>> createAppliances(){
    std::vector<std::unique_ptr<SmartAppliance>> applience;

    applience.emplace_back(std::make_unique<SmartAppliance>(1,"Air Conditioner",Status::ON,10.0));
    applience.emplace_back(std::make_unique<SmartAppliance>(2,"Refrigerator",Status::OFF,5.0));
    applience.emplace_back(std::make_unique<SmartAppliance>(3,"Washing Machine",Status::ON,17.0));
    applience.emplace_back(std::make_unique<SmartAppliance>(4,"Microwave",Status::ON,22.0));
    applience.emplace_back(std::make_unique<SmartAppliance>(5,"DishWasher",Status::OFF,8.0));
    return applience;
}
SmartAppliance* searchApplience(const std::vector<std::unique_ptr<SmartAppliance>>& applience, const std::string& name){
 //  std::vector<std::unique_ptr<SmartAppliance>>& applience=createAppliances();
   bool found=false;
   for(auto& a:applience){
    if(a->getName()==name){
        found=true;
        std::cout<<"applience found\n";
        a->display();
    }
   }
   
}
int main(){
    std::cout<<"task1\n";
    std::cout<<std::endl;
std::vector<std::unique_ptr<SmartAppliance>> appliences=createAppliances();
std::cout<<"task2\n";
std::cout<<std::endl;
for(auto& a:appliences){
    a->display();
}
std::cout<<"task3\n";
std::cout<<std::endl;
searchApplience(appliences,"Microwave");

std::cout<<"task4\n";
std::cout<<std::endl;
int count=0;
auto countApplience= std::count_if(appliences.begin(),appliences.end(),[](std::unique_ptr<SmartAppliance>& a)
{
    return (a->getStatus()==Status::ON);
});
std::cout<<"number of appliences on:  "<<countApplience<<std::endl;

std::cout<<"task5\n";
std::cout<<std::endl;
double threshold=10.0;
auto filterApplience=[threshold](std::unique_ptr<SmartAppliance>& a){
return (a->getDiscount()>threshold);
    
};
for(auto& a:appliences){
    if(filterApplience(a)){
        count++;
    }
}
std::cout<<"applience with discount greater than 10% : "<<count<<std::endl;
for(auto& a:appliences){
    if(filterApplience(a)){
        a->display();
    }
}
std::cout<<"task6\n";
std::cout<<std::endl;
SmartAppliance testObj1;

std::cout<<"task7\n";

//SmartAppliance testObj2=testObj1;

std::cout<<"task8\n";

SmartAppliance testObj3(std::move(testObj1));

return 0;


}