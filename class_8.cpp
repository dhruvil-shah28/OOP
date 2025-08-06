#include <iostream>
#include <cmath>
using namespace std;

class polygon {
private:
    int numSides;
    double sideLength;

public:
    polygon(int n, double length) {
        numSides=n;
        sideLength=length;
    }

    double calPerimeter() {
        return numSides*sideLength;
    }

    double calArea() {
        double area = (numSides*sideLength*sideLength)/(4*tan(M_PI/numSides));
        return area;
    }

    void display() {
        cout<<"Number of Sides: " <<numSides<<endl;
        cout<<"Length of Each Side: " << sideLength<<endl;
        cout<<"Perimeter: " << calPerimeter() <<endl;
        cout<<"Area: " << calArea() <<endl;
    }
};

int main() {
    polygon poly(5, 6); 
    poly.display();
    return 0;
}
