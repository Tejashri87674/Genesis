// #include <iostream>


// class Demo{
//     private:
//         int value;
//         int *ptr;
//     public:
//         Demo(int v, int p){
//             value = v;
//             ptr = new int(p);
//         }
//         ~Demo() { delete ptr; }

//         // copy constructor - Shallow COPY
//         Demo ShallowCopy(Demo &other){
//             value = other.value;
//             ptr = other.ptr;    // add of 100 - ADDR   obj2ptr-->ADDR obj1ptr --> ADDR
//         }

//         // Deep Copy
//         Demo DeepCopy(){
//             Demo other(value, 0);
//             *other.ptr = *ptr;       // copy actual data
//             return other;
//         }

//         void set(int v, int p){
//             value = v;
//             *ptr = p;
//         }
//         void display(){
//             std::cout << "Value: " << value << ", Pointer: " << *ptr << std::endl;
//         }
// };

// int main(){

//     Demo obj1(10, 100);
    
//     //Demo obj2 = obj1;
//     //obj2.set(20, 200);
//     //obj2.display();
    
//     obj1.display();

//     Demo obj3 = obj1.DeepCopy();
//     obj3.set(30, 300);
//     obj3.display();
//     obj1.display();



//     return 0;
// }
 #include<stdexcept>
 #include<iostream>
 using namespace std;
//  int main(){
//     int num=10,den=0;
//     try{
//         if(den==0)
//          throw std::runtime_error("division by zero");
//          int c=num/den;
//          cout<<c<<endl;
//     }
//     catch(const std::exception&  msg){
//         cout<<msg.what()<<endl;
//     }
// return 0;
//  }
// class VehicleSpeedControl{
//     private:
//     int speed=0;
//     public:
//     void setSpeed(int spd){
//         if(spd<0){
//             throw std::invalid_argument("invalid speed value");
//         }
//         else if(spd>150){
//             throw std::out_of_range("out of range speed");
//         }
//         speed=spd;
//     }
//     ~VehicleSpeedControl(){
//         cout<<"destroyed"<<endl;
//     }
// };
// int main(){
//     VehicleSpeedControl car;
//     try{
//         car.setSpeed(-20);
//     }
//     catch(const std::invalid_argument& msg){
//         cout<<msg.what()<<endl;
//     }
//     try{
//         car.setSpeed(500);
//     }
//     catch(const std::out_of_range& msg){
//         cout<<msg.what()<<endl;
//     }
//     return 0;
// }

class NegativeSpeedException: public std::exception{
    public:
    const char* what() const noexcept override{
        return "negative speed";
    }
};
class SpeedLimitException: public std::exception{
    public:
    const char* what() const noexcept override{
        return "speed limit exceed";
    }
};
class VehicleSpeedControl{
    private:
        int speed = 0;
    public:
      
        void setSpeed(int spd){
            if(spd < 0){
                throw NegativeSpeedException();
            }
            else if(spd > 150){
                throw 
            }   
            speed = spd;
        }
        ~VehicleSpeedControl(){
            std::cout << "VehicleSpeedControl object destroyed" << '\n';
        }    
};

int main(){
    VehicleSpeedControl car;
    try{
        car.setSpeed(20);
    }catch(const std::invalid_argument& msg){
        std::cout << msg.what() << '\n';
    }

    try{
        car.setSpeed(-20);
    }catch(const std::invalid_argument& msg){
        std::cout << msg.what() << '\n';
    }

    try{
        car.setSpeed(500);
    }catch(const std::out_of_range& msg){
        std::cout << msg.what() << '\n';
    }   
}

//custom exception
 
class NegativeSpeedValueException: public std::exception{
    public:
        const char* what() const noexcept override{
            return "Negative speed value is not allowed";
        }
};
class SpeedLimitException: public std::exception{
    public:
        const char* what() const noexcept override{
            return "Speed limit exceeded";
        }
};
class VehicleSpeedControl{
    private:
        int speed = 0;
    public:
      
        void setSpeed(int spd) {
            if(spd < 0){
                throw NegativeSpeedValueException();
            }
            else if(spd > 150){
                throw SpeedLimitException();
            }   
            speed = spd;
        }
        ~VehicleSpeedControl(){
            std::cout << "VehicleSpeedControl object destroyed" << '\n';
        }    
};
int main(){
    VehicleSpeedControl car;
    try{
        car.setSpeed(20);
    }catch(const NegativeSpeedValueException& msg){
        std::cout << msg.what() << '\n';
    }
    try{
        car.setSpeed(-20);
    }catch(const NegativeSpeedValueException& msg){
        std::cout << msg.what() << '\n';
    }
    try{
        car.setSpeed(500);
    }catch(const SpeedLimitException& msg){
        std::cout << msg.what() << '\n';
    }   
}
 