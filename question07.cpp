#include<iostream>
#include<string>
using namespace std;
 
class University{
public:
void universityInfo(){
    cout<<"University:BUBT"<<endl;
}
};
class Department:public University{
public:
void departmentInfo(){
   cout<<"Depertment:CSE"<<endl;
}
};
class Student:public Department{
private:
string name;
int id;
public:
Student(string n,int i){
name=n;
id=i;
}
void studentInfo(){
cout<<"Name:"<<name<<endl;
cout<<"ID:"<<id<<endl;
}
};
int main(){
    Student s1("tas",203);
    
    s1.universityInfo();
    s1.departmentInfo();
    s1.studentInfo();

    return 0;
}