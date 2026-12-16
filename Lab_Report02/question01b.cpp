#include<iostream>
#include<string>
using namespace std;

class DiscountCalculator{
public:
double calculateDiscount(double price){
    return price*0.05;
}
double calculateDiscount(double price, double discountPercent) {
        return price * (discountPercent / 100.0);
    }
double calculateDiscount(double price, double discountPercent, double couponAmount){
        double percentDiscount = price * (discountPercent / 100.0);
        double totalDiscount = percentDiscount + couponAmount;
        if(totalDiscount > price){
            return price;
        }
        return totalDiscount;
    }
};
int main(){
DiscountCalculator calc;
double price = 200.0;

    double regularDiscount = calc.calculateDiscount(price);
    cout << "Regular discount (5%): " << regularDiscount
         << " | Final price: " << (price - regularDiscount) << endl;

    double percentDiscount = calc.calculateDiscount(price, 15.0);
    cout << "Percentage discount (15%): " << percentDiscount
         << " | Final price: " << (price - percentDiscount) << endl;

    double premiumDiscount = calc.calculateDiscount(price, 15.0, 25.0);
    cout << "Premium discount (15% + 25): " << premiumDiscount
         << " | Final price: " << (price - premiumDiscount) << endl;

    return 0;



}