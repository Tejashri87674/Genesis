#include<iostream>
#include<variant>

// struct visitor{
//     void operator()(int var){std::cout<<"accesing int var "<<var<<"\n";}
//     void operator()(double var){std::cout<<"accesing double var "<<var<<"\n";}
//     void operator()(char var){std::cout<<"accesing char var "<<var<<"\n";}

// };
// std::varinat<int,std::string>myFunction(int arg){
//     if(arg>0){
//         return 10;

//     }
//     else{
//         return std::string("Ok");
//     }
// }
// int main(){
//     std::variant<int,char,double>myVariant;
//     myVariant=10;
//     std::cout<<std::get<int>(myVariant)<<std::endl;
//      myVariant='A';
//     std::cout<<std::get<char>(myVariant)<<std::endl;
//      myVariant=3.14;
//     std::cout<<std::get<double>(myVariant)<<std::endl;
//     try{
//         std::cout<<std::get<int>(myVariant)<<std::endl;

//     }
//     catch(const std::bad_variant_access& e){
//              std::cout<<"error:invalid type "<<e.what()<<std::endl;
//     }

//     //---------------------------
//     std::visit(visitor{},myVariant);
//     myVariant='k';
//     std::visit(visitor{},myVariant);
//     //---------
//     std::visit([](auto&& var){std::cout<<"accessing value "<<var<<"\n";},myVariant);
//     auto var=myFunction(10);
//     std::visit([](auto&& arg){std::cout<<"myFunction "<<arg<<"\n";},var);
 

// return 0;
// }

class Car{
    public:
    void display(){
        std::cout<<"Car is running\n";
    }
    void drive(){
        std::cout<<"car is driving\n";
    }
};
class Truck{
    public:
    void display(){
        std::cout<<"Truck is running\n";
    }
    void haul(){
        std::cout<<"truck is hauling\n";
    }

};
class Bike{
    public:
    void display(){
        std::cout<<"Bike is running\n";
    }
    void ride(){
        std::cout<<"bike is riding\n";
    }
};
void operation(std::variant<Car,Truck,Bike> vehicle){
    std::visit([](auto&& var){var.display();},vehicle);

    if(std::holds_alternative<Car>(vehicle)){
        std::get<Car>(vehicle).drive();
    }
    if(std::holds_alternative<Truck>(vehicle)){
        std::get<Truck>(vehicle).haul();
    }
    if(std::holds_alternative<Car>(vehicle)){
        std::get<Bike>(vehicle).ride();
    }
}
int main(){
    Car car;
    Truck truck;
    Bike bike;
    operation(car);
    operation(truck);
    operation(bike);
    //std::variant<Car,Truck,Bike> vehicle=car
    //opeartion(vehicle);
    return 0;
}
