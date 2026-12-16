#include<iostream>
#include<string>
using namespace std;

class Number{
private:
double value;
public:
Number(double v=0){
    value=v;
}
double getValue() const {
    return value;
}

friend Number operator+(const Number& obj,int num);
friend Number operator-(int num, const Number& obj);
            
};
Number operator+(const Number& obj,int num){
    return Number(obj.value+num);
}
Number operator-(int num, const Number& obj) {
    return Number(num - obj.value);
}
int main() {
    Number obj2(50);
    Number obj1;

    obj1 = obj2 + 100;
    cout << "After obj2 + 100: " << obj1.getValue() << endl;

    obj1 = 200 - obj2;
    cout << "After 200 - obj2: " << obj1.getValue() << endl;

    return 0;
}
