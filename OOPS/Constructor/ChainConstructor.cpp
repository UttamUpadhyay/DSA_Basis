// #include <iostream>
// #include <string>
// using namespace std;

// class Player {
// private:
//     string name;
//     int score;

// public:
//     // Target Constructor (Takes 2 arguments)
//     Player(string n, int s) {
//         name = n;
//         score = s;
//         cout << "Main constructor called for " << name << endl;
//     }

//     // Chained Constructor (Takes 1 argument)
//     // It passes the name and a default score of 0 to the target constructor
//     Player(string n) : Player(n, 0) { 
//         cout << "Single-argument constructor finished." << endl;
//     }
// };

// int main() {
//     // Triggers the chained constructor first, which hands off to the main constructor
//     Player p1("Alex"); 
//     return 0;
// }


//Inter Class COnstructor Chaining: Constructor chaining is a technique in object-oriented programming where one constructor calls another constructor within the same class. This is often done to avoid code duplication and to provide multiple ways to initialize an object. In C++, constructor chaining can be achieved using the member initializer list syntax.
#include <iostream>
using namespace std;

// Parent Class
class Parent {
public:
    Parent() {
        cout << "1. Parent Default Constructor" << endl;
    }
    Parent(int x) {
        cout << "1. Parent Parameterized Constructor with value: " << x << endl;
    }
};

// Child Class
class Child : public Parent {
public:
    // Explicitly chaining to the parameterized Parent constructor
    Child(int val) : Parent(val) {
        cout << "2. Child Constructor" << endl;
    }
};

int main() {
    // Creates a child object and sends '100' up the chain to the parent
    Child obj(100); 
    return 0;
}
