#include <iostream>
using namespace std;

class CN {
private:
    double real;
    double imag;

public:
    
    CN(double r=0.0, double i=0.0) {
        real=r;
        imag=i;
    }

    CN add(const CN& other) const {
        return CN(real+other.real,imag+other.imag);
    }

    CN subtract(const CN& other) const {
        return CN(real - other.real, imag - other.imag);
    }
    CN multiply(const CN& other) const {
        double newReal=real*other.real-imag*other.imag;
        double newImag =real*other.imag+imag*other.real;
        return CN(newReal, newImag);
    }

    void display() const {
        if (imag>=0)
            cout<<real<<" + "<<imag<< "i" <<endl;
        else
            cout<<real<<" - "<<-imag<<"i"<<endl;
    }
};

int main() {
    CN c1(4, 5);
    CN c2(2, -3);

    cout<<"First Complex Number: ";
    c1.display();

    cout<< "Second Complex Number: ";
    c2.display();

    CN sum = c1.add(c2);
    cout << "Sum: ";
    sum.display();

    CN diff = c1.subtract(c2);
    cout<<"Difference: ";
    diff.display();

    CN prod = c1.multiply(c2);
    cout<<"Product: ";
    prod.display();

    return 0;
}
