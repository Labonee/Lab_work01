#include<iostream>
#include<string>
using namespace std;

class Smartphone{
public:
virtual void takeSelfie() = 0;
virtual void makeCall() = 0;

virtual ~Smartphone() {}
};
class Android : public Smartphone {
public:
    void takeSelfie() {
        cout << "Android: Taking a selfie" << endl;
    }

    void makeCall() {
        cout << "Android: Making a call" << endl;
    }
};
class IPhone : public Smartphone {
public:
    void takeSelfie() {
        cout << "IPhone: Taking a selfie" << endl;
    }

    void makeCall() {
        cout << "IPhone: Making a call" << endl;
    }
};
int main() {
    Smartphone* p1 = new Android();
    Smartphone* p2 = new IPhone();

    p1->takeSelfie();
    p1->makeCall();

    cout << endl;

    p2->takeSelfie();
    p2->makeCall();

    delete p1;
    delete p2;

    return 0;
}