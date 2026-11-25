// Syntax : operator data_type() ---------->>>>>> not take return value

#include <iostream>
using namespace std;

class Example {
    // int a;
    double a;
    public :
    // Example int();
    Example(double);
    void display();
    // operator int();
    operator  double();
    
};
// Example :: Example(int x)
Example :: Example(double x){
    a = x;
}
void Example :: display() {
    cout << "The value of a : " << a << endl;
}

Example :: operator double() {
  return a;
}

int main() {
    // Example E(50);
    Example E(50.59);
    // int val;
    double val;
    val = E;
    cout << val << endl;
    E.display();
}