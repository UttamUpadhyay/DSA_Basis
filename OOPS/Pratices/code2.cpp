#include <iostream>
using namespace std;

class Node {
    int data;
    Node* next;
    public:
    Node(int);
    void display();
}
Node :: Node(int x){
    data = x;
    next = NULL;
}

void Example :: display() {
    int head = p;
    while (p -> next != nullptr) {
        cout << p-> data << endl;
    }
}

int main() {
    Node newn
}

