#include<iostream>
#include<string>
using namespace std;

class BankAccount{
private:
double balance;
public:
BankAccount(double b=0.0){
    balance=b;
}
BankAccount operator+( const BankAccount& other){
    BankAccount Add(this->balance + other.balance);
    return Add;
}
void showBalance(){
    cout<<"Balance: "<<balance <<endl;
}
};
int main(){
    BankAccount acc1(5000.50);
    BankAccount acc2(3200.25);

    BankAccount totalAccount = acc1+acc2;

    cout << "Account 1 -> ";
    acc1.showBalance();

    cout << "Account 2 -> ";
    acc2.showBalance();

    cout << "Combined  -> ";
    totalAccount.showBalance();

    return 0;


}