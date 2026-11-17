#include<iostream>
#include<string>
using namespace std;

class BankAccount{
private:
int accountNumber;
string accountHolder;
double Balance;
public:
void setaccNum(int an){
    accountNumber=an;
}
void setaccholder(string h){
    accountHolder=h;
}
void setBalance(double b){
    if(b>=0){
        Balance=b;
    }else {
        cout << "Error: Balance cannot be negative!" << endl;
    }
}
int getaccountNumber(){
    return accountNumber;
}
string getaccountholder(){
    return accountHolder;
}
double getBalance(){
    return Balance;
}
};
int main(){
    BankAccount acc1;
    acc1.setaccNum(2007);
    acc1.setaccholder("aslam");
    acc1.setBalance(20.00);

    cout<<acc1.getaccountholder()<<endl;
    cout<<acc1.getaccountNumber()<<endl;
    cout<<acc1.getBalance();

    return 0;
}
