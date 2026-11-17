#include<iostream>
#include<string>
using namespace std;

class Payment{
public:
virtual void processPayment()=0;
};
class CreditCardPayment:public Payment{
    public:
    void processPayment(){
        cout<<"use credit card"<<endl;
    }

};
class MobileBankingPayment:public Payment{
public:
    void processPayment(){
        cout<<"use mobile "<<endl;
    }
};
int main(){
    Payment *ptr=nullptr;
    ptr=new CreditCardPayment();
    ptr->processPayment();
    delete ptr;

    ptr=new MobileBankingPayment();
    ptr->processPayment();
    delete ptr;

    return 0;
}