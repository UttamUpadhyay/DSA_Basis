#include<iostream>
using namespace std; 

class Student{
    protected:
    int r;
    public:
    void get_number(int x){
        r = x;
    }
    void put_number() {
        cout << "The roll no is :" << r << endl;
    }
};

class Test: public Student {
    protected:
    int sub1, sub2;
    public:
    void getmarks(int s1, int s2) {
        sub1 = s1;
        sub2 = s2;
    }
    void putmarks() {
        cout << sub1 <<"  " << sub2 << endl;
    }
};

class Result: public Test{
    int total;
    public:
    void display() {
        cout << "Total marks : " << sub1 + sub2 << endl;
    }
};


int main() {
    Result R;
    R.get_number(101);
    R.put_number();
    R.getmarks(97,96);
    R.putmarks();
    R.display();
}