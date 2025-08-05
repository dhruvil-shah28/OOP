#include <iostream>
#include <string>
using namespace std;

class car {
    private:
    string make;
    string model;
    int year;
    int speed;

    public:
    car(string mak, string mod, int y) {
        make=mak;
        model=mod;
        year=y;
        speed=0;  
    }
    void accelerate() {
        speed += 10;
        cout<<"Current speed after acceleration: "<<speed<<"km/h"<<endl;
    }

    void brake() {
        speed -= 10;
        if (speed < 0) speed = 0;
        cout<< "Current speed after applying brakes: "<<speed<<"km/h"<<endl;
    }

    void displayinfo() {
        cout<<"Make: "<<make<<endl;
        cout<<"Model: "<<model<<endl;
        cout<<"Year: "<<year<<endl;
        cout<<"Speed: "<<speed<<" km/h"<<endl;
    }
};

int main() {
    car myCar("Ferrari", "SF25", 2025);

    myCar.displayinfo();
    myCar.accelerate();
    myCar.accelerate();
    myCar.brake();
    return 0;
}
