#include <iostream>
using namespace std;

class Example {
    
    public :
    int rollNo;
    void display();
    
};


void Example :: display() {
    cout << "The RollNo: " << rollNo << endl;
}

int main() {
   
    
    Example *ptr = new Example;
    ptr->rollNo = 101;
    ptr->display();
    //or
    (*ptr).display();   //dereferecing operator
    delete ptr;
}
