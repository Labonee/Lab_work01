#include <iostream>

using namespace std;

class Complex
{
private:

    int real;

    int imaginary;

public:

    Complex(int real, int imaginary)
    {
        this-> real = real;

        this-> imaginary = imaginary;
    }

    Complex operator+(Complex obj)
    {
        Complex temp(0,0);

        temp.real = this-> real + obj.real;

        temp.imaginary = this-> imaginary + obj.imaginary;

        return temp;
    }

    bool operator==(Complex obj)
    {
        return (this-> real == obj.real && this-> imaginary == obj.imaginary);
    }

    void show()
    {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

int main()
{
    Complex c1(16 , 12);

    Complex c2(12 , 14);

    Complex c3 = c1+c2;

    c3.show();

    cout << endl;

    if(c1==c2)
    {
        cout << "complex numbers are equal" << endl;
    }
    else
    {
        cout << "complex numbers are not equal" << endl;
    }
}
