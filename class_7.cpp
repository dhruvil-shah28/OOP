#include <iostream>
using namespace std;

class employee {
private:
    string name;
    int id;
    string designation;
    double salary;

public:
    employee(string n, int i, string d, double s) {
        name = n;
        id = i;
        designation = d;
        salary = s;
    }

    void giveHike(string performance) {
        if (performance == "excellent") {
            salary += salary * 0.20;
        } else if (performance == "good") {
            salary += salary * 0.10;
        } else if (performance == "average") {
            salary += salary * 0.05;
        }
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Designation: " << designation << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    employee emp("Dhruvil Shah", 12414405, "Cyber Security Analyst", 100000);
    cout << "Before Hike:" << endl;
    emp.display();
    emp.giveHike("excellent");
    cout << "\nAfter Hike:" << endl;
    emp.display();

    return 0;
}
