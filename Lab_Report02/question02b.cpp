#include<iostream>
#include<string>
using namespace std;

class Employee{
    public:
    virtual void displayResponsibilities(){
        cout<<"General university employee responsibilities." << endl;
    }
};
class Teacher: public Employee{
    public:
    void displayResponsibilities(){
    cout <<"Teacher: Takes classes, prepares exams, and grades students."<<endl;}
};
class AdministrativeOfficer: public Employee{
    public:
    void displayResponsibilities(){
    cout <<"Administrative Officer: Handles admissions, files, and office work."<<endl;}
};
int main(){
    Employee *E;
    Teacher t;
    AdministrativeOfficer a;
    E=&t;
     E->displayResponsibilities();
    E=&a;

    E->displayResponsibilities();

}
