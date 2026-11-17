#include<iostream>
#include<string>
using namespace std;

class Student{
private:
int studentId;
string studentName;
double cgpa;
public:
void setid(int studentId){
    this->studentId=studentId;
}
void setname(string studentName){
    this->studentName=studentName;
}
void setcg(double cgpa){
    this->cgpa=cgpa;
}
int getid(){
    return studentId;
}
string getname(){
    return studentName;
}
double getcg(){
    return cgpa;
}
};
int main(){
    Student s1;

    s1.setname("Aslam");
    s1.setid(251);
    s1.setcg(3.00);

    cout<<"Name  :"<<s1.getname()<<endl;
    cout<<"id    :"<<s1.getid()<<endl;
    cout<<"cgpa  :"<<s1.getcg()<<endl;

    return 0;
}