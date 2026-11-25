#include <iostream>
using namespace std;

class Example {
    int a, b;
    public :
    Example(int, int);
    void display();
    friend Example operator+(Example, Example);
};

Example :: Example(int x, int y){
    a = x;
    b = y;
}
void Example :: display() {
    cout << "The value of a : " << a << endl;
    cout << "The value of b :" << b << endl;
}

Example operator+(Example E1, Example E2) {
    Example E3(0,0);
    E3.a = E1.a + E2.a;
    E3.b = E1.b + E2.b;
    return E3;
}

int main() {
    Example E1(10, 20), E2(30, 40);
    E1.display();
    E2.display();
    Example E3 = E1 + E2;
    E3.display();
}