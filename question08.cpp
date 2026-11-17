#include<iostream>
#include<string>
using namespace std;

class Vehicle{
public:
void displayVehicleInfo(){
cout<<"This is a vehicle"<<endl;
}
};
class Car:public Vehicle{
public:
void carInfo(){
cout<<"car brand: Toyota"<<endl;
cout<<"number of doors:4"<<endl;
}
};
class Bus:public Vehicle{
public:
void busInfo(){
    cout<<"bus route number:123"<<endl;
    cout<<"passenger capacity:60"<<endl;
}
};

int main(){
    Car c;
    Bus b;
    cout<<"--Car details--"<<endl;
    c.displayVehicleInfo();
    c.carInfo();
    cout<<"--bus details--"<<endl;
    b.displayVehicleInfo();
    b.busInfo();

    return 0;
}