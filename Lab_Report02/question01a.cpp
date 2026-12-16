#include<iostream>
#include<string>
using namespace std;

class ResultCalculator{
public:
 int calculateTotal(int m1,int m2){
    return m1+m2;
 }
 int calculateTotal(int m1,int m2,int m3){
    return m1+m2+m3;
 }
 double calculateTotal(double m1,double m2){
    return m1+m2;
 }
};
int main(){
    ResultCalculator r1;
    cout<<r1.calculateTotal(30,40)<<endl;
    cout<<r1.calculateTotal(30,20,30)<<endl;
    cout<<r1.calculateTotal(30.0,5.0)<<endl;

}