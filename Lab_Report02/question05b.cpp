#include<iostream>
#include<string>
using namespace std;

class Distance{
private:
int feet;
int inches;
public:
Distance(int f=0,int i=0){
    feet=f;
    inches=i;
}
friend bool operator<(const Distance& d1,const Distance& d2);
};
bool operator<(const Distance& d1,const Distance& d2){
    int total1=d1.feet *12+ d1.inches;
    int total2=d2.feet *12+ d2.inches;
    return total1< total2;
}
int main(){
Distance d1(5,8);
Distance d2(6,2);

if(d1<d2){
    cout<<"First distance is shorter,"<<endl;
}
else if(d2<d2){
    cout<<"second distance is shorter"<<endl;
}
else {
    cout<<"both distance are equal"<<endl;
}
return 0;

}