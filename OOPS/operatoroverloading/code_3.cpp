#include <iostream>
using namespace std;

class Example {
    int a;
    public :
   
    Example(int);
    void display();
    Example operator-();
};
 Example :: Example(int x) {
    a = x;
 }
void Example :: display(){
    cout << "Value of a :" << a << endl;
}
Example Example :: operator-() {
    Example E1(0);
    E1.a = -a;
    return E1;
} 

int main() {
    Example E1(10);
    E1.display();

    Example E3 = -E1;
    E3.display();
}
