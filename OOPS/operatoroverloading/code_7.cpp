#include <iostream>
using namespace std;

class Example {
    int a;
    public :
    Example(int);
    void display();
    Example operator++(int);
};
Example :: Example(int x) {
    a = x;
 }
void Example :: display(){
    cout << "Value of a :" << a << endl;
}

Example Example :: operator++(int) {
    Example E2(0);
    E2.a = a++;
    return E2;
}
int main() {
    Example E1(10);
    cout << "Before Post Increment: ";
    E1.display();

    Example E3 = E1++;
    cout << "After Post Increment: ";
    E3.display();
}
