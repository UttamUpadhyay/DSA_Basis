#include<iostream>
using namespace std;

class A{
    public:
    void getdata();
};

class C : public A{
    public:
    void display();
};
void A :: getdata() {
    cout << "Hellp, this is getdata function" << endl;
}

void C ::display() {
    cout << "Hellp, this is display function" << endl;
}

int main() {
    A A1;
    A1.getdata();
    C C1;
    C1.getdata();
    C1.display();
}