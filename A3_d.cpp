#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;   
public:
    Student(int rollNo) {        
        this->rollNo=rollNo;
    }
    void display() {
        cout<<"roll number: "<<rollNo<<endl;
    }
};

int main() {
    Student s1(19);   
    s1.display();     
    Student s2(20);   
    s2.display();     
    return 0;
}
