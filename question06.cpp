#include<iostream>
#include<string>
using namespace std;

class LandVehicle {
    public:
    void landInfo(){
      cout<<"LandVehicle "<<endl;
    }

};
class WaterVehicle{
public:
    void waterInfo(){
        cout<<"waterVehicle"<<endl;
    }
};
class AmphibiousVehicle:public LandVehicle,public WaterVehicle{
public:
void displayVehicleType(){
    cout<<"AmphibiousVehicle"<<endl;
}

};
int main(){
AmphibiousVehicle a1;

a1.landInfo();
a1.waterInfo();
a1.displayVehicleType();

return 0;

} 