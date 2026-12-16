#include<iostream>
#include<string>
using namespace std;

class Student{
private:
string StudentName;
double cgpa;
public:
Student(string n="",double c=0){
    StudentName=n;
    cgpa=c;
}
bool operator>(const Student& other){
    return (this->cgpa > other.cgpa);
    
}
string getName()const{
    return StudentName;
}
};
int main(){
    Student s1("Ria",3.90);
    Student s2("Lamia",3.75);

if(s1>s2){
      cout<<"Higher CGPA:"<<s1.getName()<<endl;
    }
else if(s2>s1){
    cout << "Higher CGPA: " << s2.getName() << endl;
}
else {
    cout<<"Both have equal CGPA "<<endl;
}
return 0;
}
