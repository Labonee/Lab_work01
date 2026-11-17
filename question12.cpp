#include <iostream>
#include <string>

using namespace std;

class Course {
private:
    int courseId;
    string courseName;

public:
    void setCourseId(int id) {
        courseId = id;
    }

    void setCourseName(string name) {
        courseName = name;
    }

    int getCourseId() const {
        return courseId;
    }

    string getCourseName() const {
        return courseName;
    }

    virtual void displayCourseType() = 0;

    virtual ~Course() {}
};

class TheoryCourse : public Course {
public:
    void displayCourseType() override {
        cout << "This is a Theory Course" << endl;
    }
};

class LabCourse : public Course {
public:
    void displayCourseType() override {
        cout << "This is a Lab Course" << endl;
    }
};

int main() {
    Course* coursePtr = nullptr;

    coursePtr = new TheoryCourse();
    coursePtr->setCourseId(301);
    coursePtr->setCourseName("Data Structures and Algorithms");

    cout << "=== Theory Course Details ===" << endl;
    cout << "Course ID   : " << coursePtr->getCourseId() << endl;
    cout << "Course Name : " << coursePtr->getCourseName() << endl;
    coursePtr->displayCourseType();
    cout << endl;

    delete coursePtr;
    coursePtr = nullptr;

    coursePtr = new LabCourse();
    coursePtr->setCourseId(302);
    coursePtr->setCourseName("Data Structures Lab");

    cout << "=== Lab Course Details ===" << endl;
    cout << "Course ID   : " << coursePtr->getCourseId() << endl;
    cout << "Course Name : " << coursePtr->getCourseName() << endl;
    coursePtr->displayCourseType();
    cout << endl;

    delete coursePtr;
    coursePtr = nullptr;

    return 0;
}