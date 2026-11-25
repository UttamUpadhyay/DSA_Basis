// Syntax : operator data_type() ---------->>>>>> not take return value

#include <iostream>
using namespace std;

// class Example {
//     int a;
    
//     public :
//     Example (int);
    
//     void display();
//     operator int();
    
    
// };
// Example :: Example(int x){
//     a = x;
// }
// void Example :: display() {
//     cout << "The value of a : " << a << endl;
// }

// Example :: operator int() {
//     a = a + 30;
//   return a;
// }

// int main() {
//     Example E(50);
    
//     int val;
   
//     val = E;
//     cout << val << endl;
//     E.display();
// }

class Example {
    int a;
    
    public :
    Example (int);
    
    void display();
    operator int() const;
    
    
};
Example :: Example(int x){
    a = x;
}
void Example :: display() {
    cout << "The value of a : " << a << endl;
}

Example :: operator int() const{   
    
     a = a + 30;
    a = a + 30;
  return a;
}

int main() {
    Example E(50);
    
    int val;
   
    val = E;
    cout << val << endl;
    E.display();
}

// error: assignment of member 'Example::a' in read-only object