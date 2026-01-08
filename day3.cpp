#include<iostream>
using namespace std;
// class Engine{
//     public:
//     void ignite(){
//         std::cout<<"ENGINE IGNITED"<<endl;
//     }
// };
// class Breaksystem{
//     public:
//     void apply(){
//         std::cout<<"breaks applied"<<endl;
//     }
// };
// class Car{
//     private:
//     Engine engine;
//     Breaksystem breaks;
//     public:
//     void start(){
//         engine.ignite();
//         std::cout<<"Car started\n";
//     }
//     void stop(){
//         breaks.apply();
//         cout<<"car stop"<<endl;
//     }
// };
// int main(){
//     Car car;
//     car.start();
//     car.stop();
//     return 0;
// }
// class Sensor{
//     public:
//     std::string sensorID;
//     Sensor(std::string id):sensorID(id){}
//     double readSensor(){
//         return 12.5;
//     }
// };
// class DiagnosticaTool{
//     private:
//     Sensor* sensor;
//     public:
//     DiagnosticaTool(Sensor* s):sensor(s){}
//     void rundiagnostic(){
//         std::cout<<"sensor id"<<sensor->sensorID<<" reading "<<sensor->readSensor()<<endl;
//     }
// };
// int main(){
//     Sensor* sensor = new Sensor("breaksensor");
//     DiagnosticaTool tool(sensor);
//     tool.rundiagnostic();
//     return 0;
// }
class Vehicle{
    protected:
    std::string make;
    int yearOfManufacturing;
    public:
    Vehicle(std::string mk,int yofM):make(mk),yearOfManufacturing(yofM){}
 void start(){
        std::cout<<make<<"of "<<yearOfManufacturing<<"vehicle started"<<endl; 
        
    }
   virtual void stop(){
                std::cout<<make<<"of "<<yearOfManufacturing<<"vehicle stoped"<<endl; 

    }
    ~Vehicle(){
        cout<<"destructor of vehicle"<<endl;
    }
};
class Car:public Vehicle{
    private:
    std::string model;
    int numberOfSeats;
    public:
    Car(std::string mk,int yofM,std::string model,int numofseat):Vehicle(mk,yofM),model(model),numberOfSeats(numofseat){}
    void honk(){
        cout<<"car hoked"<<endl;
    }
    void showDetails(){
        cout<<make<<" "<<yearOfManufacturing<<" "<<model<<" "<<numberOfSeats<<endl;

    }
    void start() {
        cout<<model <<" started"<<endl;
    }
    void stop() override{
        cout<<model<<" stopped"<<endl;
    }
    ~Car(){
        cout<<"destructor of car"<<endl;
    }

};
int main(){
    //Vehicle v1("tata",2025);
   // Car c1("tata",2025,"Nexon",5);
    // v1.start();
    // v1.stop();
    //c1.start();
    //c1.honk();
    //c1.showDetails();
    //c1.stop();
    Vehicle *vptr= new Car("tata",2025,"Nexon",5);
 vptr->stop();

    Car car1("tata",2025,"Nexon",5);
 Vehicle& vref=car1;
    vref.start();
 vref.stop();
 //v1.stop();
 //c1.stop();
 //c1.showDetails();
 return 0;
}