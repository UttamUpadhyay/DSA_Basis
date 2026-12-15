#include<iostream>
using namespace std; 

// Same method name in parents class cause a error in exectution due to same name

class Base1 {
    public:
    void display(){
cout << "Base 1 Display" << endl;
    }
};

class Base2 {
    public:
    void display(){
cout << "Base 2 Display" << endl;
    }
};

class Child : public Base1, public Base2{
    public:
    void show() {
        cout << "Child Show" << endl;
    }
};

int main() {
    Child C1;
    C1.show();
    C1.Base1::display();
    C1.Base2::display();
}