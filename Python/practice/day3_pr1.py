class Product:
    def __init__(self,name,price,quantity):
        self.name=name
        self.price=price
        self.quantity=quantity
    def __repr__(self):
        return f"Product name: {self.name}, price: {self.price}, quantity: {self.quantity}"

class Inventory:
    def __init__(self):
        self.productlist=[]
    def addproduct(self,productobj):
        self.productlist.append(productobj)
    def showInventory(self):
        for p in self.productlist:
            print(p)
    def searchProduct(self,pname):
        flag=False
        for p in self.productlist:
            if p.name==pname:
                flag=True
                break
        if flag:
            print("product found!!")
        else:
            print("product not found")
p1=Product("Laptop",70000,200)
p2=Product("Mobile",75000,300)
p3=Product("Bag",20000,400)
print(p1)
Inven1=Inventory()
# Inven1.productlist=[]
Inven1.addproduct(p1)
Inven1.addproduct(p2)
Inven1.showInventory()
Inven1.addproduct(p3)
Inven1.searchProduct("Laptop")


class Vehicle:
    """Represent vehicle in fleet"""
    def __init__(self,vehicle_id,vehicle_type,fuel_capacity,maintenance_cost,last_service_days,delivery_rating):
        self.vehicle_id=vehicle_id
        self.vehicle_type=vehicle_type
        self.fuel_capacity=fuel_capacity
        self.maintenance_cost=maintenance_cost
        self.last_service_days=last_service_days
        self.delivery_rating=delivery_rating
    
    def __repr__(self):
        return (f"Vehicle ID: {self.vehicle_id},Type: {self.vehicle_type}, Fuel: {self.fuel_capacity}, "
                f"Maintenance: {self.maintenance_cost}, Service days: {self.last_service_days}, Rating: {self.delivery_rating}")

class VehicleFleetManager:
    def __init__(self):
        self.vehicles=[]
    def add_vehicle(self,vehicle):
        self.vehicles.append(vehicle)
        print(f"Vehicle {vehicle.vehicle_id} added to the fleet.")
    
    def remove_vehicle(self,vehicle_id):
        self.vehicles=[v for v in self.vehicles if v.vehicle_id != vehicle_id]
        print(f"Vehicle {vehicle_id} removed from the fleet.")
    
    def get_vehicle(self,vehicle_id):
        for vehicle in self.vehicles:
            if vehicle.vehicle_id==vehicle_id:
                return vehicle
        return None
    
    def get_vehicles_by_type(self,vehicle_type):
        return [vehicle for vehicle in self.vehicles if vehicle.vehicle_type==vehicle_type]

    def calculate_statistics(self,operation):
        if not self.vehicles:
            return None
        values=[vehicle.maintenance_cost for vehicle in self.vehicles]

        if operation=="avg":
            return sum(values)/len(values)
        elif operation=="sum":
            return sum(values)
        elif operation=="min":
            return min(values)
        elif operation=="max":
            return max(values)
        else:
            return None
        
    def filter_greater_than(self,threshold):
        return [vehicle for vehicle in self.vehicles if vehicle.maintenance_cost > threshold]
    
    def filter_less_than(self,threshold):
        return [vehicle for vehicle in self.vehicles if vehicle.maintenance_cost < threshold]
    
    def filter_equal_to(self,threshold):
        return [vehicle for vehicle in self.vehicles if vehicle.maintenance_cost == threshold]
    
    def sort_vehicles(self,reverse=False):
        return sorted(self.vehicles, key=lambda vehicle:vehicle.maintenance_cost,reverse=reverse)
    
    def find_min_vehicle(self):
        if not self.vehicles:
            return None
        return min(self.vehicles, key=lambda vehicle:vehicle.maintenance_cost)
    
    def find_max_vehicle(self):
        if not self.vehicles:
            return None
        return max(self.vehicles, key=lambda vehicle:vehicle.maintenance_cost)

fleet_manager=VehicleFleetManager()
v1=Vehicle("V101","Van",60,500,30,4)
v2=Vehicle("V102","Van",70,600,15,5)
v3=Vehicle("T201","Truck",200,2000,60,3)
fleet_manager.add_vehicle(v1)
fleet_manager.add_vehicle(v2)
fleet_manager.add_vehicle(v3)

print(f"Avg maintenance cost: {fleet_manager.calculate_statistics('avg')}")
print(f"sum  maintenance cost: {fleet_manager.calculate_statistics('sum')}")
print(f"min maintenance cost: {fleet_manager.calculate_statistics('min')}")
print(f"max maintenance cost: {fleet_manager.calculate_statistics('max')}")

high_maintenance_vehicle=fleet_manager.filter_greater_than(700)
print(f"Vehicles with maintenance >700: {high_maintenance_vehicle}")

sorted_by_maintenance=fleet_manager.sort_vehicles()
print(f"sorted by maintenance cost: {sorted_by_maintenance}")

min_maintenance_vehicle=fleet_manager.find_min_vehicle()
print(f"vehicle with minimum maintenance cost: {min_maintenance_vehicle}")

max_maintenance_vehicle=fleet_manager.find_max_vehicle()
print(f"vehicle with maximun maintenance cost: {max_maintenance_vehicle}")

#setter demo
class Person:
    def __init__(self,name,age):
        self._name=name
        self._age=age
    @property
    def name(self):
        return self._name
    
    @name.setter
    def name(self,value):
        if not isinstance(value,str):
            raise TypeError("Name must be a string")
        self._name=value
    
    @property
    def age(self):
        return self._age
    
    @age.setter
    def age(self,value):
        if not isinstance(value,int) or value<0:
            raise ValueError("Age must be non-negative int")
        self._age=value
    
    def __repr__(self):
        return f"name: {self._name} , age: {self._age}"

person = Person("John",30)
print(person)
print(person.name)

try:
    person.name=123
except TypeError as e:
    print(e)

person.age=25

try:
    person.age=-1
except ValueError as e:
    print(e)

    
        
