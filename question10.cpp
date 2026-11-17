#include<iostream>
#include<string>
using namespace std;

class Person{
private:
string name;
int age;
public:
void setname(string n){
 name=n;
}
void setage(int a){
    age=a;
}
string getname(){
    return name;
}
int getage(){
    return age;
}
};
class Employee:public Person{
private:
int employeeId;
double salary;
public:
void setid(int id){
    employeeId=id;
}
void setsalary(double s){
    salary=s;
}
int getid(){
    return employeeId;
}
double getsalary(){
    return salary;
}
void displaydetails(){
    cout<<"Employee Details: "<<endl;
    cout<<"Name  :"<<getname()<<endl;
    cout<<"AGE   :"<<getage()<<endl;
    cout<<"ID    :"<<getid()<<endl;
    cout<<"Salary:"<<getsalary()<<endl;
}
};
int main(){
    Employee e1;
    e1.setname("meftahul Jannat");
    e1.setid(202746598);
    e1.setage(34);
    e1.setsalary(20000.0);

    e1.displaydetails();
    return 0;
}