#include<iostream>
#include<string>
using namespace std;

class Product{
private:
string productName;
double price;
public:
Product(string n="",double p=0.0){
    productName=n;
    price=p;
}
double operator-(const Product& other){
    return (this->price-other.price);
}
string getName() const{
    return productName;
}
double getPrice(){
    return price;
}
};
int main(){
    Product p1("Laptop",400.0);
    Product p2("Tablet",900.00);

    double diff=p2-p1;

    cout<<"Product 1:"<<p1.getName()<<"  "<<p1.getPrice()<<"$"<<endl;
    cout<<"Product 2:"<<p2.getName()<<"  "<<p2.getPrice()<<"$"<<endl;
    cout <<"price difference: "<<diff<<"$"<<endl;
   return 0;
}