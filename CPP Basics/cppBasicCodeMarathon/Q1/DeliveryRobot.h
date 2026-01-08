#ifndef DELIVERYROBOT_H
#define DELIVERYROBOT_H
enum SensorType{
    LIDAR,
    CAMERA,
    ULTRASONIC
};
class DeliveryRobot{
    int m_robotID;
    float m_speed;
    bool m_obstacleAlert;
    float m_frontSensorRange;
    float m_rearSensorRange;
    SensorType m_sensorType;
    public:
    DeliveryRobot();
    DeliveryRobot(int id_,float speed_,bool obstacleAlert_,float frontSensorRange_,float rearSensorRange_,SensorType type_);
    //gettes
    int getId()const;
    float getSpeed()const;
    bool getAlert()const;
    float getFrontSensorRange()const;
    float getRearSensorRange()const;
    SensorType getType()const;
    //setters
    void setId(int id);
    void setSpeed(float sp);
    void setAlert(bool al);
    void setFrontSensorRange(float frontRange);
    void setRearSensorRange(float rearRange);
    void setType(SensorType tp);
    //dispaly function
    void displayStatus();
};
void analyzeSensorPerformance(const DeliveryRobot robots[],int count);

#endif