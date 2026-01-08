from typing import List,Dict
class SensorError(Exception):
    '''base class for all sensor related errors'''

class InvalidReadingError(SensorError):
    def __init__(self,reading,message:str="Invalid sensor reading"):
        super().__init__(f"{message}:{reading}")
        self.reading=reading
class AlertError(SensorError):
    pass
class Sensor:
    def __init__(self,sensor_id:str,location:str,reading:float,unit:str,alerts:list=None,metadata:dict=None)->None:
        self.sensor_id:str=sensor_id
        self.location:str=location
        self.reading:float=reading
        self.unit:str=unit
        self.alerts:list= alerts or []
        self.metadata: dict =metadata or {}
    
    def __repr__(self):
        return(f"sensor id: {self.sensor_id}, location: {self.location}, reading: {self.reading}, unit: {self.unit} ")
    
    def status_message(self)->str:
        return "sensor operational"
    
    def get_reading(self)->float:
        return self.reading
    
    def set_reading(self, value:float)->None:
        if not isinstance(value, (int,float)):
            raise InvalidReadingError(value,"Reading must be numeric")
        self.reading=float(value)


class TemperatureSensor(Sensor):
    def __init__(self, sensor_id:str, location:str, reading:float, unit:str, alerts:list, metadata:dict,historical_readings:list=None,calibration_values:dict=None)->None:
        super().__init__(sensor_id, location, reading, unit, alerts, metadata)
        self.historical_readings:list=historical_readings or []
        self.calibration_values:dict= calibration_values or {"offeset":0.0,"scale":1.0}
    
    def status_message(self):
        if 15<= self.reading <= 35:
            return "Temprature sensor:Normal"
        return "Temperature sensor:alert"
    def average_temprature(self)->float:
        if not self.historical_readings:
            return 0.0
        return sum(self.historical_readings)/len(self.historical_readings)
    
    def apply_calibration(self)->None:
        offset=self.calibration_values.get("offset",0.0)
        scale=self.calibration_values.get("scale",1.0)
        self.reading=(self.reading + offset)*scale

class HumiditySensor(Sensor):
    def __init__(self, sensor_id:str, location:str, reading:float, unit:str, alerts:list, metadata:dict,sensor_age_years :int,maintenance_log:list=None,performance_metrics:dict=None)->None:
        super().__init__(sensor_id, location, reading, unit, alerts, metadata)
        self.sensor_age_years:int=sensor_age_years
        self.maintenance_log:list=maintenance_log or []
        self.performance_metrics:dict=performance_metrics or {}
    
    def status_message(self):
        if 30<= self.reading <=60:
            return "Humidity sensor: optimal"
        return "Humidity sensor: Alert"
    
    def predict_remaining_life(self)->int:
        return max(0, 10-self.sensor_age_years)
    
    def last_maintenance(self):
        return self.maintenance_log[-1] if self.maintenance_log else None

def filter_sensors_with_alerts(sensors:List[Sensor])->List[Sensor]:
    return [sensor for sensor in sensors if sensor.alerts]

def sort_sensors_by_reading(sensors:List[Sensor])->List[Sensor]:
    return sorted(sensors,key=lambda s:s.reading)

def extract_sensor_ids(sensors: List[Sensor])->List[str]:
    return [sensor.sensor_id for sensor in sensors]

def compute_average_reading(sensors: List[Sensor])->float:
    if not sensors:
        return 0.0
    total=sum(sensor.reading for sensor in sensors)
    return total/len(sensors)
def add_alert_to_sensor(sensor:Sensor,alert:str)->Sensor:
    if not alert or not alert.strip():
        return sensor
    if alert not in sensor.alerts:
        sensor.alerts.append(alert)
    return sensor

def display_all_sensors(sensors: List[Sensor])->None:
    for sensor in sensors:
        print(f"sensor type: {sensor.__class__.__name__}")
        print(f"sensor data: {sensor}")
        print(f"status: {sensor.status_message()}")
        print("-"*20)

temp1 = TemperatureSensor(
    sensor_id="T001",
    location="Server Room",
    reading=25.5,
    unit="°C",
    alerts=[],
    metadata={"manufacturer": "ABC Corp", "model": "X100"},
    historical_readings=[24.8, 25.1, 25.3],
    calibration_values={"offset": 0.2, "scale": 1.01}
)

temp2 = TemperatureSensor(
    sensor_id="T002",
    location="Office",
    reading=38.0,
    unit="°C",
    alerts=["High Temperature"],
    metadata={"manufacturer": "XYZ Ltd", "model": "T200"},
    historical_readings=[36.5, 37.2, 38.0],
    calibration_values={"offset": 0.0, "scale": 1.0}
)

temp3 = TemperatureSensor(
    sensor_id="T003",
    location="Lab",
    reading=18.0,
    unit="°C",
    alerts=[],
    metadata={"manufacturer": "SensorTech", "model": "LT300"},
    historical_readings=[17.5, 18.0, 18.2],
    calibration_values={"offset": -0.1, "scale": 1.0}
)

hum1 = HumiditySensor(
    sensor_id="H001",
    location="Warehouse",
    reading=55.0,
    unit="%",
    alerts=[],
    metadata={"manufacturer": "EnviroCorp", "model": "H100"},
    sensor_age_years=4,
    maintenance_log=["Filter replaced", "Firmware updated"],
    performance_metrics={"accuracy": 98.5, "response_time_ms": 120}
)

hum2 = HumiditySensor(
    sensor_id="H002",
    location="Cold Storage",
    reading=75.0,
    unit="%",
    alerts=["High Humidity"],
    metadata={"manufacturer": "EnviroCorp", "model": "H200"},
    sensor_age_years=8,
    maintenance_log=["Sensor calibrated"],
    performance_metrics={"accuracy": 96.0, "response_time_ms": 150}
)

# Store all sensors in one list
sensors = [temp1, temp2, temp3, hum1, hum2]
display_all_sensors(sensors)

print(filter_sensors_with_alerts(sensors))
print(sort_sensors_by_reading(sensors))
print(extract_sensor_ids(sensors))
print(add_alert_to_sensor(temp1,"Low battery"))
print(filter_sensors_with_alerts(sensors))
print(compute_average_reading(sensors))

