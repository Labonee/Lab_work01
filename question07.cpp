#include <iostream>

using namespace std;

class Vehicle
{
public:

    virtual void calculateRent()
    {
        cout << "Vehicle rent" << endl;
    }
};

class Car : public Vehicle
{
private:

    double rate;

    int time;

public:

    Car(double rate, int time)
    {
        this -> rate = rate;

        this -> time = time;
    }

    void calculateRent()
    {
        cout << "car rent" << endl;
    }
};

class Motorcycle : public Vehicle
{
private:

    double rate;

    int time;

public:

    Motorcycle(double rate, int time)
    {
        this -> rate = rate;

        this -> time = time;
    }

    void calculateRent()
    {
        cout << "Motorcycle rent" << endl;
    }
};

int main()
{
    Vehicle *v;

    Car c(15, 24);

    v = &c;

    v->calculateRent();

    Motorcycle m(10, 24);

    v = &m;

    v->calculateRent();
}
