#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;                 
    static int studentCount;    
public:
    Student(int r) {
        rollNo=r;
        studentCount++;         
    }
    void display() {
        cout<<"roll no: "<<rollNo<<endl;
    }
    static void showCount() {
        cout<<"Total Students: "<<studentCount<<endl;
    }
};
int Student::studentCount=0;

int main() {
    Student s1(24);
    Student s2(25);
    s1.display();
    s2.display();
    Student::showCount();
    return 0;
}
