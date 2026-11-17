#include<iostream>
#include<string>
using namespace std;

class Person{
private:
string name;
int age;
public:
Person(string n,int a){
    name=n;
    age=a;
}
void displayPersonInfo(){
    cout<<"Name:"<<name<<endl;
    cout<<"Age:"<<age<<endl;
}
};
class Employee:public Person{
private:
int employeeid;
double salary;
public:
Employee(string n,int a,int id,double s):Person(n,a){
    employeeid=id;
    salary=s; 
}
void displayEmployeeInfo(){
    void displayPersonInfo();
    cout<<"Employee id:"<<employeeid<<endl;
    cout<<"salary  :"<<salary<<endl;
}
};
int main(){
 Employee e1("tasnim",17,2027,30000.0);

 cout<<"--Employee information system--"<<endl;
 e1.displayEmployeeInfo();

return 0;
}