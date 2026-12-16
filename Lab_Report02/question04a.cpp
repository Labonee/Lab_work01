#include<iostream>
#include<string>
using namespace std;

class Temperature{
private:
double value;
public:
Temperature(double v=0.0){
    value=v;
}
Temperature operator-() const {
    return Temperature(-value); 
}
double getValue() const{
    return value;
}
};
int main(){
    Temperature original (-30.0);
    Temperature t2 = -original;
    cout<<"Original Temperature: "<<original.getValue()<<"C"<<endl;
    cout<<"Modified Temperature: "<<t2.getValue()<<"C"<<endl;

    return 0;

}