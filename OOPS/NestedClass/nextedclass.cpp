#include<iostream>
using namespace std;

// class Outer{
//     public:
//     class Inner{
//         public:
//         void function(){
//             cout<<"Inside Inner Class" << endl;
//         }
//         void display();
//     };
// };

// void Outer::Inner::display(){
//     cout<<"Inside display function of Inner Class" << endl;
// }
// int main(){
//     Outer::Inner obj;
//     obj.function();
//     obj.display();
//     return 0;
// }


// <****************************Defining class under private section of other class*******************>
class Outer{
    
    class Inner{
        public:
        void function();
    };
    public:
    void show();
};

void Outer::Inner::function(){
            cout<<"Inside Inner Class" << endl;
        }

void Outer :: show() {
    Inner obj;
    obj.function();
}
int main(){
    Outer obj;
    obj.show();
    return 0;
}