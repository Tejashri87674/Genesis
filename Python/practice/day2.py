d1=  {1:89 , 2:99 ,5:78 , 3:55 , 2:78,6:90,6:75,6:11,8:100,9:100}
print(d1)
print(d1.values())
print(set(d1.values()))
print(tuple(d1.values()))

d2={101:"Neha",201:"varun",301:"Yash"}
d2[301]="priya"
d2[401]="Anil"
print(d2)

d3={"Neha":101,"Varun":201,"Yash":301,"yash":601}
print(d3)

d4={101:"Rahul", "Tina":"Reena", 102:34.55 , 103:[55,66,77]}
print(d4["Tina"])
print(d4[103])

try:
    print(d4[400])
except KeyError as k:
    print('Invalid key ',k)

print(d4.get(400,"not found"))
print(d4.get("Tina"))
print("d4.get(222) ",d4.get(222))
print(d4)
print(d4.items())
print(d4.keys())
print(d4.values())

if 101 in d4:
    print('key found')
else:
    print('key not found')

if d4.get(222) is None:
    print('Key not found')
else:
    print('key found')

try:
    if d4[101]:
        print("key found")
except:
    print('key not found')


print("value found-","Rahul" in d4.values())

d4={101:"Rahul" , "Tina":"Reena", 102:34.55, 103:[55,66,77]}
flag=False
for key in d4:
    if d4[key]==[55,66,77]:
        flag=True
        break
print('value found' if flag else 'value not found')

if any([True for k, v in d4.items() if v=="Rahul"]):
    print("valule found")
else:
    print("value not found")

d5={1:110, 2:200, 3:500, 5:400, 7:900, 6:877}
del d5[2]
print(d5)
print('popped value ',d5.pop(1))
print(d5)
d5.popitem()
print(d5)

d6={1:100,2:200,3:300,4:None}
print(len(d6))
print(len(d6.keys()))
print(len(d6.values()))

print("---------------------------------------------")
import datetime
vehicles = [
    {"make": "Toyota", "model": "Camry", "year": 2022, "color": "Silver", "vin": "12345ABC", "price": 25000, "mileage": 15000, "category": "Sedan"},
    {"make": "Honda", "model": "Civic", "year": 2023, "color": "Blue", "vin": "67890DEF", "price": 23000, "mileage": 8000, "category": "Sedan"},
    {"make": "Ford", "model": "F-150", "year": 2021, "color": "Black", "vin": "13579GHI", "price": 35000, "mileage": 22000, "category": "Truck"},
    {"make": "Chevrolet", "model": "Equinox", "year": 2022, "color": "White", "vin": "24680JKL", "price": 27000, "mileage": 12000, "category": "SUV"},
    {"make": "Tesla", "model": "Model 3", "year": 2023, "color": "Red", "vin": "11223MNO", "price": 45000, "mileage": 5000, "category": "Electric"},
    {"make": "Toyota", "model": "Corolla", "year": 2020, "color": "Gray", "vin": "44556PQR", "price": 20000, "mileage": 30000, "category": "Sedan"},
    {"make": "Honda", "model": "CR-V", "year": 2023, "color": "Silver", "vin": "77889STU", "price": 30000, "mileage": 10000, "category": "SUV"},
    {"make": "Ford", "model": "Mustang", "year": 2021, "color": "Yellow", "vin": "99001VWX", "price": 40000, "mileage": 18000, "category": "Sports Car"},
    {"make": "Chevrolet", "model": "Tahoe", "year": 2022, "color": "Black", "vin": "22334YZ", "price": 50000, "mileage": 15000, "category": "SUV"},
    {"make": "Tesla", "model": "Model Y", "year": 2023, "color": "White", "vin": "55667ABC", "price": 55000, "mileage": 7000, "category": "Electric"}
]

#1. get all vehicles
def get_all_vehicles():
    return vehicles

#2.filter vehicles by make (using comprehension)
def filter_by_make(make):
    return [v for v in vehicles if v["make"]==make]

#3. filter vehicles by year 
def filter_by_year(year):
    return [v for v in vehicles if v["year"]==year]

#4. filter by price range
def filter_by_price_range(min_price,max_price):
    return [v for v in vehicles if min_price<= v["price"]<=max_price]

#5 get vehicle by vin
def get_vehicle_by_vin(vin):
    return next((v for v in vehicles if v["vin"]==vin),None)

def average_price():
    return sum(v["price"] for v in vehicles)/len(vehicles)

def most_expensive_vehicle():
    return max(vehicles,key=lambda v:v["price"])

def cheapest_vehicle():
    return min(vehicles,key=lambda v:v["price"])

def sort_by_price_asc():
    return sorted(vehicles,key=lambda v:v["price"])

def sort_by_mileage_desc():
    return sorted(vehicles,key=lambda v:v["mileage"],reverse=True)

def filter_by_category(category):
    return list(filter(lambda x:x["category"]==category,vehicles))

def remove_vehicle_by_vin(vin):
    return vehicles.remove(next((v for v in vehicles if v["vin"]==vin),None))

# 23.  Find the newest vehicle (using lambda and max)
def newest_vehicle():
    return max(vehicles, key=lambda v: v["year"])

# print(get_all_vehicles())
# print(filter_by_make("Honda"))
# print(filter_by_year(2021))
# print("\n")
# print(filter_by_price_range(20000,30000))
print(newest_vehicle())





