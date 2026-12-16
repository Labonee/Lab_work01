#include <iostream>

using namespace std;

class Complex
{
private:
    int real;
    int imaginary;

public:
    Complex(int real = 0, int imaginary = 0)
    {
        this->real = real;
        this->imaginary = imaginary;
    }

    Complex operator+(const Complex& obj) const
    {
        Complex temp(0, 0);
        temp.real = this->real + obj.real;
        temp.imaginary = this->imaginary + obj.imaginary;
        return temp;
    }

    bool operator==(const Complex& obj) const
    {
        return (this->real == obj.real && this->imaginary == obj.imaginary);
    }

    void display() const
    {
        if (imaginary >= 0)
        {
            cout << real << " + " << imaginary << "i" << endl;
        }
        else
        {
            cout << real << " - " << -imaginary << "i" << endl;
        }
    }
};

int main()
{
    Complex c1(5, 5);
    Complex c2(4, 4);

    Complex c3 = c1 + c2;

    cout << "Addition: ";
    c3.display();

    if (c1 == c2)
    {
        cout << "Both complex numbers are equal." << endl;
    }
    else
    {
        cout << "Both complex numbers are not equal." << endl;
    }

    return 0;
}
