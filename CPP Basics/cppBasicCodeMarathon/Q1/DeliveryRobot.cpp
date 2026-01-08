#include "DeliveryRobot.h"
#include<iostream>


 DeliveryRobot::DeliveryRobot():
 m_robotID(0),m_speed(0.0),m_obstacleAlert(false),m_frontSensorRange(0.0),m_rearSensorRange(0.0),m_sensorType(LIDAR){}
   DeliveryRobot::DeliveryRobot(int id_,float speed_,bool obstacleAlert_,float frontSensorRange_,float rearSensorRange_,SensorType type_):
   m_robotID(id_),m_speed(speed_),m_obstacleAlert(obstacleAlert_),m_frontSensorRange(frontSensorRange_),m_rearSensorRange(rearSensorRange_),m_sensorType(type_){}
    //gettes
    int DeliveryRobot::getId()const{
        return m_robotID;
    }
    float DeliveryRobot::getSpeed()const{
        return m_speed;
    }
    bool DeliveryRobot::getAlert()const{
        return m_obstacleAlert;
    }
    float DeliveryRobot::getFrontSensorRange()const{
        return m_frontSensorRange;
    }
    float DeliveryRobot::getRearSensorRange()const{
        return m_rearSensorRange;
    }
    SensorType DeliveryRobot::getType()const{
        return m_sensorType;
    }
    //setters
    void DeliveryRobot::setId(int id){
        m_robotID=id;
    }
    void DeliveryRobot::setSpeed(float sp){
        m_speed=sp;

    }
    void DeliveryRobot::setAlert(bool al){
        m_obstacleAlert=al;
    }
    void DeliveryRobot::setFrontSensorRange(float frontRange){
        m_frontSensorRange=frontRange;
    }
    void DeliveryRobot::setRearSensorRange(float rearRange){
        m_rearSensorRange=rearRange;
    }
    void DeliveryRobot::setType(SensorType tp){
        m_sensorType=tp;
    }
    //dispaly function
    void DeliveryRobot::displayStatus(){
        std::cout<<"RobotId: "<<m_robotID<<" "<<"Speed: "<<m_speed<<" "<<"obstacle alert "<<m_obstacleAlert
        <<" "<<"Front sensor range: "<<m_frontSensorRange<<" "<<"Rare sensor range"<<m_rearSensorRange<<std::endl;
        switch (m_sensorType)
        {
        case LIDAR:
            std::cout<<"sensor type : LIDAR\n";
            break;
         case CAMERA:
            std::cout<<"sensor type : CAMERA\n";
            break;
         case ULTRASONIC:
            std::cout<<"sensor type : ULTRASONIC\n";
            break;
        
        }
    }
void analyzeSensorPerformance(const DeliveryRobot robots[],int count){
    for(int i=0;i<count;i++){
        switch (robots[i].getType())
        {
        case LIDAR:
            if(robots[i].getFrontSensorRange()>100.0){
                std::cout<<"RobotID: "<<robots[i].getId()<<"LIDAR Performing optimally\n";
            }
            else{
                std::cout<<"RobotID: "<<robots[i].getId()<<"LIDAR range below threshold\n";
            }
            break;
        case CAMERA:
            if(robots[i].getRearSensorRange()<30.0){
                std::cout<<"RobotID: "<<robots[i].getId()<<"Camera may need calibration\n";
            }
            else{
                std::cout<<"RobotID: "<<robots[i].getId()<<"Camera functioning well\n";
            }
            break;
        case ULTRASONIC:
            if(robots[i].getAlert()){
                std::cout<<"RobotID: "<<robots[i].getId()<<"Obstacle detected\n";
            }
            else{
                std::cout<<"RobotID: "<<robots[i].getId()<<"Path clear\n";
            }
            break;
        }
       
    }
}
