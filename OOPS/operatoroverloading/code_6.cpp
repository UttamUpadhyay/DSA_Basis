#include <iostream>
using namespace std;

class Example {
    int a;
    public :
    Example(int);
    void display();
    friend Example operator++(Example &);
};

 Example :: Example(int x) {
    a = x;
 }
void Example :: display(){
    cout << "Value of a :" << a << endl;
}

 Example operator++(Example &E1) {
    
    ++E1.a;
    return E1;
}
int main() {
    Example E1(10);
    cout << "Before Pre Increment: ";
    E1.display();

    Example E3(0);
    E3 = ++E1;
    cout << "After Pre Increment: ";
    E3.display();
    E1.display();
}
