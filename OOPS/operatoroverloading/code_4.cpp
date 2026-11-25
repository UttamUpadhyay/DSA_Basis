#include <iostream>
using namespace std;

class Example {
    int a;
    public :
    Example(int);
    void display();
    friend Example operator-(Example);
};

 Example :: Example(int x) {
    a = x;
 }
void Example :: display(){
    cout << "Value of a :" << a << endl;
}

Example operator-(Example E1) {
    Example E2(0);
    E2.a = -E1.a;
    return E2;
}

int main() {
    Example E1(10);
    E1.display();

    Example E3 = -E1;
    E3.display();
}
