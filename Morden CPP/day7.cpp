#include<iostream>
#include<thread>
#include<future>

// int square(int temp){
//     std::cout<<"excetuing square function\n";
//     return (temp*temp);
// }
void square(std::promise<int>& tempProm){
    int temp=5*5;
    tempProm.set_value(temp);
}
int main(){
    // std::future<int> result=std::async(std::launch::async,std::ref(square),5);
    // result.wait();
    // std::cout<<"return value: "<<result.get()<<std::endl;
    std::promise<int> prom;
    std::future<int> result=prom.get_future();
    std::thread th(std::ref(square),std::ref(prom));
    std::cout<<"result value "<<result.get()<<"\n";
    th.join();
    return 0;
}

//launching async function with promise value
void myFunc1(std::promise<int>& prom, int temp){
    prom.set_value(temp+10);
}
//return object of std::future
std::future<int> myFunct2(int temp){
    std::promise<int> prom;
    std::future<int> fut=prom.get_future();

    prom.set_value(temp+10);
    return fut;
}
int main(){
    std::promise<int> prom;
    std::future<int> result = prom.get_future();

    std::async(std::launch::async,std::ref(myFunc1),std::ref(prom), 5);
    std::cout << "result value " << result.get() << '\n';
   
    std::future<int> result2=myFunct2(5);
    std::cout<<"reuslt value "<<result2.get()<<"\n";

    return 0;
}


void performDiagnostics(){
    std::cout<<"performing engine diagnostics\n";
    std::this_thread::sleep_for(std::chrono::seconds(1));
    std::cout<<"Engine diagnostics completed\n";
}
int checkBatteryHealth(){
    std::cout<<"checking battery health\n";
    std::this_thread::sleep_for(std::chrono::milliseconds(500));
   std::cout<<"Battery health checking\n";
}
int main(){
    std::thread th(std::ref(performDiagnostics));
    auto health= std::async(std::launch::async,std::ref(checkBatteryHealth));
    std::cout<<"battery health: "<<health.get()<<std::endl;
    th.join();
    return 0;

}


int detectDistanceCamera(std::promise<int>& prom,int dist){
    prom.set_value(dist);
}
int detectDistanceLidar(std::promise<int>& prom,int dist){
    prom.set_value(dist);
}
int detectDistanceRadar(std::promise<int>& prom,int dist){
    prom.set_value(dist);
}
int fuseSensorData(int arg1 ,int arg2,int arg3){
    return (arg1+arg2+arg3)/3;
}
int main(){
    std::promise<int> prom1;
    std::promise<int> prom2;
    std::promise<int> prom3;
    std::future<int> camera = prom1.get_future();
    std::future<int> lidar = prom2.get_future();
    std::future<int> radar = prom3.get_future();

    std::thread th1(std::ref(detectDistanceCamera),70);
    std::thread th2(std::ref(detectDistanceLidar),75);
    std::thread th3(std::ref(detectDistanceRadar),80);
    

    th1.join();
    th2.join();
    th3.join();
     int distCamera = camera.get();
    int distLidar = lidar.get();
    int distRadar = radar.get();
 
    auto fuseDist = std::async(std::launch::async, std::ref(fuseSensorData), distCamera,distLidar,distRadar);
    std::cout<<"fuese dist"<<fuseDist<<"\n";
return 0;


}






#include <iostream>
#include <future>
#include <thread>
#include <chrono>

// Simulate a car's fuel system
class FuelSystem {
public:
    void refillFuel() {
        std::cout << "Refilling fuel..." << std::endl;
        std::this_thread::sleep_for(std::chrono::seconds(2));
        std::cout << "Fuel refilled" << std::endl;
    }

    void checkFuelLevel() {
        std::cout << "Checking fuel level..." << std::endl;
        std::this_thread::sleep_for(std::chrono::seconds(1));
        std::cout << "Fuel level: 50%" << std::endl;
    }
};

// Simulate a car's tire system
class TireSystem {
public:
    void inflateTires() {
        std::cout << "Inflating tires..." << std::endl;
        std::this_thread::sleep_for(std::chrono::seconds(2));
        std::cout << "Tires inflated" << std::endl;
    }

    void checkTirePressure() {
        std::cout << "Checking tire pressure..." << std::endl;
        std::this_thread::sleep_for(std::chrono::seconds(1));
        std::cout << "Tire pressure: 35 PSI" << std::endl;
    }
};

// Function to refill fuel and inflate tires
void prepareCar(std::promise<void>& prepareCarPromise, FuelSystem& fuelSystem, TireSystem& tireSystem) {
    fuelSystem.refillFuel();
    tireSystem.inflateTires();
    prepareCarPromise.set_value();
}

int main() {
    FuelSystem fuelSystem;
    TireSystem tireSystem;

    std::promise<void> prepareCarPromise;
    std::future<void> prepareCarFuture = prepareCarPromise.get_future();

    std::thread prepareCarThread(prepareCar, std::ref(prepareCarPromise), std::ref(fuelSystem), std::ref(tireSystem));

    // Wait for the car to be prepared
    prepareCarFuture.wait();

    // Check the car's status
    fuelSystem.checkFuelLevel();
    tireSystem.checkTirePressure();

    prepareCarThread.join();

    return 0;
}


// This program simulates a car's engine, transmission, and navigation system. The startCar function starts the car's engine and transmission using std::async, which runs the function in a separate thread. The getDirections function gets directions from the navigation system using std::async, which also runs the function in a separate thread.
// The main function starts the car, gets directions from the navigation system, and waits for both tasks to complete using std::future. Finally, it prints the directions and stops the car.

#include <iostream>
#include <future>
#include <thread>
#include <chrono>

// Simulate a car's engine
class Engine {
public:
    void start() {
        std::cout << "Engine started" << std::endl;
    }

    void stop() {
        std::cout << "Engine stopped" << std::endl;
    }
};

// Simulate a car's transmission
class Transmission {
public:
    void shiftGear(int gear) {
        std::cout << "Shifted to gear " << gear << std::endl;
    }
};

// Simulate a car's navigation system
class Navigation {
public:
    std::string getDirections() {
        std::cout << "Getting directions..." << std::endl;
        std::this_thread::sleep_for(std::chrono::seconds(2));
        return "Turn left in 0.5 miles";
    }
};

// Function to start the car's engine and transmission
std::future<void> startCar(Engine& engine, Transmission& transmission) {
    return std::async(std::launch::async, [&engine, &transmission]() {
        engine.start();
        transmission.shiftGear(1);
    });
}

// Function to get directions from the navigation system
std::future<std::string> getDirections(Navigation& navigation) {
    return std::async(std::launch::async, [&navigation]() {
        return navigation.getDirections();
    });
}

int main() {
    Engine engine;
    Transmission transmission;
    Navigation navigation;

    // Start the car
    auto startCarFuture = startCar(engine, transmission);

    // Get directions from the navigation system
    auto directionsFuture = getDirections(navigation);

    // Wait for the car to start and get directions
    startCarFuture.wait();
    std::string directions = directionsFuture.get();

    // Print the directions
    std::cout << "Directions: " << directions << std::endl;

    // Stop the car
    engine.stop();

    return 0;
}