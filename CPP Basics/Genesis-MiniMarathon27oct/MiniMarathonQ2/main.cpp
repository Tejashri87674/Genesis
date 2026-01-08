#include "Sensor.h"
#include<iostream>
#include<string>

int main(){
    Sensor* arr[3];
    arr[0]=new Sensor(1,"Camera",ACTIVE,100.0,5);
    arr[1]=new Sensor(2,"Radar",INITIALIZING,150.0,5);
    arr[2]=new Sensor(3,"LiDAR",CALIBRATING,200.0,5);
    //test case2

    arr[0]->recordData(85);
    arr[0]->recordData(90);
    arr[0]->recordData(88);

 //test case3
  arr[0]->displaySensorInfo();
  
  //test case4
  std::cout<<arr[0]->getAverageReading();
  //test case5
  compareSensorRanges(arr[0],arr[1]);
  //test case6
  isSensorReliable(*arr[1]);

  //test case7
  displaySensorArray(arr,3);
  for(int i=0;i<3;i++){
    delete arr[i];
    arr[i]=nullptr;
  }
  return 0;
}