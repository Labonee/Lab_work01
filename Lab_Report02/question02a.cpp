#include<iostream>
#include<string>
using namespace std;

class SmartDevice{
public:
virtual void turnOn(){
   cout<<"is powering on."<<endl;
}
};
class SmartLight:public SmartDevice{
public:
void turnOn(){
   cout<<"Smart light is turning on "<<endl;
}

};
class SmartFan:public SmartDevice{
public:
void turnOn(){
   cout<<"Smart fun is turning on"<<endl;
}
};
int main(){
SmartDevice *s;
SmartFan f;
SmartLight l;

s=&f;
s->turnOn();

s=&l;
s->turnOn();

}