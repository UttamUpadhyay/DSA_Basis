#include<iostream>
using namespace std;    

class grand{
    public:
    void displaygrand() {
        cout << "grand display" << endl;
    }
};

class father : private grand {
    public:
    void displayfather() {
        cout << "father display" << endl;
        displaygrand();
    }
    
};

class son : public father {
    public:
    void displayson() {
        cout << "son display" << endl;
    }
};

int main() {
    son s;
    father f1;
    // f1.displaygrand();
    f1.displayfather();
    s.displayson();
    s.displayfather();
    // s.displaygrand(); // This will cause an error because displaygrand is private in father
    return 0;
}