#include <iostream>
#include <string>
using namespace std;

class book{
    private:
    string title;
    string author;
    string ISBN;

    public:
    void setinfo (string t, string a, string i){
        title=t;
        author=a;
        ISBN=i;
    }
    void displayinfo(){
        cout<<"Book title: "<<title<<endl;
        cout<<"Author: "<<author<<endl;
        cout<<"ISBN: "<<ISBN<<endl;
    }
};

int main() {
    book myBook;
    myBook.setinfo("Harry Potter", "J. K. Rowling", "9781408855652");
    cout << "Book info: "<<endl;
    myBook.displayinfo();
    return 0;
}