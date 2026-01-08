#include<iostream>
using namespace std;
class Vehicle{
    private:
    std::string make;
    std::string model;
    int yearOfManufacturing;
    double exShowroomPrice;

     public:
     Vehicle(){
        this->make="";
        this->model="";
        this->yearOfManufacturing=0;
        this->exShowroomPrice=0.0;
     }
     Vehicle(std::string make, std::string model,int yearManufacture_,double showroomPrice_)
     {
        this->make=make;
        this->model=model;
        this->yearOfManufacturing=yearManufacture_;
        this->exShowroomPrice=showroomPrice_;
     }
     string getMake (){
        return make;
     }
     void setMake(const string make){
        this->make=make;
     }
     string getModel(){
        return model;
     }
     void setModel(const string model){
        this->
     }
     void display(){
        cout<<make<<endl;
        cout<<model<<endl;
        cout<<yearOfManufacturing<<endl;
        cout<<exShowroomPrice<<endl;

     }

};
int main()
{
    Vehicle v1;
    v1.display();
    Vehicle v2("Tata","Nexon",2024,12.56);
    v2.display();
    Vehicle vehicles[3]={
        Vehicle("Mahindra","XUV",2022,18.00),
        Vehicle("Hundai","Creta",2018,12.50),
        Vehicle("Tata","Indica",2017,6.2)
    };
    for (int i=0;i<3;i++){
        vehicles[i].display();
    }
}