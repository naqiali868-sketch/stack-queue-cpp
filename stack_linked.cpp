#include <iostream>
using namespace std;
struct Node { int data; Node* next; Node(int x) : data(x), next(nullptr) {} };
class LinkedStack {
    Node* top;
public:
    LinkedStack() { top = nullptr; }
    bool isEmpty() { return top == nullptr; }
    void push(int x) { Node* n = new Node(x); n->next = top; top = n; }
    int pop() { if (isEmpty()) { cout << "Stack Underflow\n"; return -1; } Node* t = top; int x = t->data; top = top->next; delete t; return x; }
    int peek() { if (isEmpty()) { cout << "Stack is empty\n"; return -1; } return top->data; }
};
int main() { LinkedStack s; s.push(1); s.push(2); s.push(3); cout << s.peek() << "\n"; cout << s.pop() << "\n"; return 0; }
