// // Nested Class Asscessing Static Members of Outer Class
// #include<iostream>
// using namespace std;

// class Outer {
//     public:
//     class Inner{
//         private:
//         int x;
//         public:
//         Inner(){
//             x = 100;
//         }
//     };
//     void display() {
//         Inner obj;
//         cout << obj.x << endl;
//     }
// };

// int main() {
//     Outer O1;
//     O1.display();
// }


// // Show Error : StaticInOuter.cpp:9:13: note: declared private here
// //             int x;
// //              ^

// Solution :

#include<iostream>
using namespace std;

class Outer {
    public:
    class Inner{
        private:
        int x;
        public:
        Inner(){
            x = 100;
        }
        int getX() {
            return x;
        }
    };
    void display() {
        Inner obj;
        cout << obj.getX() << endl;
    }
};

int main() {
    Outer O1;
    O1.display();
}


