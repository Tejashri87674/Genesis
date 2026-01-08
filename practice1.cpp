#include "practice1.h"
#include<iostream>
#include<cstring>
#include<iomanip>


   Vehicle:: Vehicle():numberOfTestRuns(2),type(VehicleType::PASSENGER){
    VehicleId=new char[12];
    std::strcpy(VehicleId,"UNKNOWN");
    testScores=new int[numberOfTestRuns];
    for(unsigned int i=0;i<numberOfTestRuns;i++){
        testScores[i]=0;
    }
   }
   Vehicle:: Vehicle(unsigned int n):numberOfTestRuns(n){
    if(n>5)n=5;
    numberOfTestRuns=n;
    VehicleId = new char[12];
    strcpy(VehicleId,"UNKNOWN");
    testScores=new int[numberOfTestRuns];
    for(unsigned int i=0;i<numberOfTestRuns;i++){
        testScores[i]=0;
    }
    type=VehicleType::PASSENGER;
   }
   Vehicle:: Vehicle(const Vehicle& other){
    numberOfTestRuns=other.numberOfTestRuns;
    type=other.type;
    VehicleId=new char[strlen(other.VehicleId)+1];
    strcpy(VehicleId,other.VehicleId);
    testScores=new int[numberOfTestRuns];
    for(unsigned int i=0;i<numberOfTestRuns;i++){
        testScores[i]=other.testScores[i];
    }
   }
 Vehicle::~Vehicle(){
    delete[] VehicleId;
    delete[] testScores;
 }
    Vehicle& Vehicle::operator=(const Vehicle& other){
        if(this!=&other){
            delete[] testScores;
            delete[] VehicleId;

            numberOfTestRuns=other.numberOfTestRuns;
            type=other.type;
            VehicleId= new char[strlen(other.VehicleId)+1];
            strcpy(VehicleId,other.VehicleId);
            testScores=new int[numberOfTestRuns];
            for(unsigned int i=0;i<numberOfTestRuns;i++){
                testScores[i]=other.testScores[i];
            }
        }
        return *this;
    }
     bool Vehicle:: operator==(const Vehicle& other){
        double avg1=0,avg2=0;
        for(unsigned int i=0;i<numberOfTestRuns;i++){
            avg1+=testScores[i];
        }
        for(unsigned int i=0;i<numberOfTestRuns;i++){
            avg1+=other.testScores[i];
        }
        avg1/=numberOfTestRuns;
        avg2/=other.numberOfTestRuns;
        return avg1==avg2;
     }
    int Vehicle::operator[](int index){
        if(index<0 || index>=(int)numberOfTestRuns)
          throw std::out_of_range("Index out of range");
        return testScores[index];
    }
    double Vehicle::getAverage()const{
        double sum=0;
        for(unsigned int i=0;i<numberOfTestRuns;i++)
          sum+=testScores[i];
        return sum/=numberOfTestRuns;
    }
     VehicleType Vehicle::getType()const{
        return type;
     }
  const char* Vehicle::getId()const{
    return VehicleId;
  }
    std::ostream& operator<<(std::ostream& os,const Vehicle& other){
        os<<"VehicleId "<<other.VehicleId<<"\n";
        os<<"number of test runs "<<other.numberOfTestRuns<<"\n";
        os<<"test scores ";
        for(unsigned int i=0;i<other.numberOfTestRuns;i++){
            os<<other.testScores[i]<<" ";
        }
        os<<"\n";
        os<<"type: ";
        if(other.type==VehicleType::PASSENGER){
            os<<"PASSENGER\n";
        }
        else{
            os<<"COMMERCIAL\n";
        }
        os<<"average test score"<<std::fixed<<std::setprecision(2)<<other.getAverage()<<"\n";
        return os;
    }
     std::istream& operator>>(std::istream& is,Vehicle& other){
        char temp[20];
       std::cout<<"enter vehicle id:\n";
       is>>temp;
       delete[] other.VehicleId;
       other.VehicleId=new char[strlen(temp)+1];
       strcpy(other.VehicleId,temp);
       std::cout<<"enter number of test runs max 5\n";
       is>>other.numberOfTestRuns;
       if(other.numberOfTestRuns>5) other.numberOfTestRuns=5;
       delete[] other.testScores;
       other.testScores=new int[other.numberOfTestRuns];
       std::cout<<"enter scores\n";
       for(unsigned int i=0;i<other.numberOfTestRuns;i++){
        is>>other.testScores[i];
       }
       int t;
    
       std::cout<<"enter type 0 or 1\n";
       is>>t;
       if(t==0){
        other.type=VehicleType::COMMERCIAL;
       }
       else{
        other.type=VehicleType::PASSENGER;
       }
       return is;
     }
     void findMinAvgScore(Vehicle vArr[],int size){
        if(size<=0) return;
        int minInd=0;
        double minAvg=vArr[0].getAverage();
        for(int i=1;i<size;i++){
            if(vArr[i].getAverage()<minAvg){
                minAvg=vArr[i].getAverage();
                minInd=i;
            }
        }
        std::cout<<"Vehicle with minimum average score\n"<<vArr[minInd]<<std::endl;
     }
     void showVehicles(Vehicle vArr[],int size,VehicleType type){
        bool found=false;
        for(int i=0;i<size;i++){
            if(vArr[i].getType()==type){
                std::cout<<vArr[i]<<std::endl;
                found=true;
            }
        }
        if(!found){
            throw std::runtime_error("no vehicle of given type\n");
        }
     }
