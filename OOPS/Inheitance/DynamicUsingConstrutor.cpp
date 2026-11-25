#include <iostream>
using namespace std;

class Example {
    int rollNo;
    public :
    Example(int x) {
        rollNo = x;
    }
    void display();
    
};


void Example :: display() {
    cout << "The RollNo: " << rollNo << endl;
}

int main() {
   
    
    Example *ptr = new Example(101);
   
    ptr->display();
    //or
    (*ptr).display();   //dereferecing operator
    delete ptr;
}
