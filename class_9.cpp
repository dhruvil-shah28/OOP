#include <iostream>
using namespace std;

class Time {
private:
    int hours;
    int minutes;
    int seconds;

public:
    Time(int h = 0, int m = 0, int s = 0) {
        hours=h;
        minutes=m;
        seconds=s;
    }

    Time addTime(const Time& t) {
        int newSec=seconds + t.seconds;
        int newMin=minutes + t.minutes + newSec / 60;
        int newHr=hours+t.hours+newMin/60;

        newSec=newSec%60;
        newMin=newMin%60;

        return Time(newHr, newMin, newSec);
    }

    void display() {
        cout << (hours < 10 ? "0" : "") << hours << ":"
             << (minutes < 10 ? "0" : "") << minutes << ":"
             << (seconds < 10 ? "0" : "") << seconds << endl;
    }
};

int main() {
    Time t1(2, 45, 50);
    Time t2(1, 20, 30);

    cout << "Time 1: ";
    t1.display();

    cout << "Time 2: ";
    t2.display();

    Time sum = t1.addTime(t2);

    cout << "Sum of Times: ";
    sum.display();

    return 0;
}
