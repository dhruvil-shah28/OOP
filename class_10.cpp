#include <iostream>
using namespace std;

class Mobile {
private:
    string brand;
    string model;
    double price;
    int batteryLife; 

public:
    Mobile(string b, string m, double p, int bl) {
        brand=b;
        model=m;
        price=p;
        batteryLife=bl;
    }

    bool isAffordable(double budget) {
        return price<=budget;
    }

    void display() {
        cout<<"Brand: "<<brand<<endl;
        cout<<"Model: "<<model<<endl;
        cout<<"Price: "<<price<<endl;
        cout<<"Battery Life: "<<batteryLife<<" hours"<<endl;
    }
};

int main() {
    Mobile phone("Samsung", "Galaxy M32", 14999, 16);

    phone.display();

    double budget;
    cout<<"enter your budget: ";
    cin>>budget;

    if (phone.isAffordable(budget)) {
        cout<<"this phone is affordable for you."<<endl;
    } else {
        cout <<"this phone is too expensive for your budget."<<endl;
    }

    return 0;
}
