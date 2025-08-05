#include <iostream>
#include <string>
using namespace std;

class student {
private:
    string name;
    int rollnumber;
    float marks;

public:
    void setinfo(string n, int r, float m) {
        name = n;
        rollnumber = r;
        marks = m;
    }
    char calGrade() {
        if (marks>=90)
            return 'A1';
        else if (marks >= 80)
            return 'A';
        else if (marks >= 70)
            return 'B';
        else if (marks >= 60)
            return 'C';
        else
            return 'F';
    }
    void displayinfo() {
        cout<<"Name: "<<name<<endl;
        cout<<"Roll Number: "<<rollnumber<<endl;
        cout<<"Marks: "<<marks<<endl;
        cout<<"Grade: "<<calGrade()<<endl;
    }
};

int main() {
    student me;
    me.setinfo("Dhruvil Shah", 27, 88);
    me.displayinfo();
    return 0;
}
