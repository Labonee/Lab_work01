#include<iostream>
#include<string>
using namespace std;
class Vehicle{
public:
void vehicleInfo(){
cout<<"this is a Vehicle"<<endl;
}
};
class Fare{
public:
void fareInfo(){
cout<<"transportation fare:50 BDT"<<endl;
}
};
class Car:public Vehicle{
public:
void carInfo(){
  cout<<"type:Car"<<endl;
}
};
class Bus:public Vehicle,public Fare{
public:
void busInfo(){
    cout<<"type:Bus"<<endl;
}
};
int main(){
    Car c;
    Bus b;
cout<<"--Car details--"<<endl;
    c.vehicleInfo();
    c.carInfo();
    cout<<"--bus details--"<<endl;
    b.vehicleInfo();
    b.fareInfo();
    b.busInfo();
    return 0;
}