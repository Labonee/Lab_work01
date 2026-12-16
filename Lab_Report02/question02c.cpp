#include<iostream>
#include<string>
using namespace std;

class Department {
protected:
    string deptName;

public:
    Department(const string& name) : deptName(name) {}
    virtual ~Department() {}

    virtual bool validateAndRegister(const string& studentId, const string& courseCode) {
        cout << "[" << deptName << "] Standard validation for " << studentId
             << " in " << courseCode << ".\n";
        return true;
    }

    void processRegistration(const string& studentId, const string& courseCode) {
        cout << "\nSingle-course registration:\n";
        if (validateAndRegister(studentId, courseCode)) {
            cout << "Registered " << studentId << " for " << courseCode << ".\n";
        } else {
            cout << "Failed registration for " << studentId << " in " << courseCode << ".\n";
        }
    }

    void processRegistration(const string& studentId, const string courseCodes[], int count) {
        cout << "\nBatch registration:\n";
        for (int i = 0; i < count; i++) {
            if (validateAndRegister(studentId, courseCodes[i])) {
                cout << "Registered " << studentId << " for " << courseCodes[i] << ".\n";
            } else {
                cout << "Failed registration for " << studentId << " in " << courseCodes[i] << ".\n";
            }
        }
    }

    void processRegistration(const string& studentId, const string& courseCode, int creditLimit) {
        cout << "\nCredit-limited registration (max " << creditLimit << " credits):\n";
        int requiredCredits = 3;
        if (requiredCredits > creditLimit) {
            cout << "Exceeds credit limit for " << courseCode << ".\n";
            return;
        }
        if (validateAndRegister(studentId, courseCode)) {
            cout << "Registered " << studentId << " for " << courseCode << ".\n";
        } else {
            cout << "Failed registration for " << studentId << " in " << courseCode << ".\n";
        }
    }
};

class ComputerScienceDept : public Department {
public:
    ComputerScienceDept() : Department("Computer Science") {}

    bool validateAndRegister(const string& studentId, const string& courseCode) override {
        cout << "[" << deptName << "] Checking prerequisite for " << courseCode << ".\n";
        if (courseCode == "CS301" && studentId.find("FRESH") != string::npos) {
            cout << "[" << deptName << "] Freshman cannot enroll directly in CS301.\n";
            return false;
        }
        return true;
    }
};

class ElectricalDept : public Department {
public:
    ElectricalDept() : Department("Electrical Engineering") {}

    bool validateAndRegister(const string& studentId, const string& courseCode) override {
        cout << "[" << deptName << "] Checking lab clearance for " << courseCode << ".\n";
        if (courseCode.find("LAB") != string::npos && studentId.find("LABOK") == string::npos) {
            cout << "[" << deptName << "] Missing lab safety clearance.\n";
            return false;
        }
        return true;
    }
};

int main() {
    Department* dept1 = new ComputerScienceDept();
    Department* dept2 = new ElectricalDept();

    dept1->processRegistration("FRESH-101", "CS301");

    string batchCourses[2] = {"CS201", "CS205"};
    dept1->processRegistration("STU-202", batchCourses, 2);

    dept2->processRegistration("STU-303", "EE210-LAB", 2);
    dept2->processRegistration("LABOK-304", "EE210-LAB", 4);

    delete dept1;
    delete dept2;
    return 0;
}
