#include <iostream>
using namespace std;
class Stack {
    int arr[100]; int top;
public:
    Stack() { top = -1; }
    bool isEmpty() { return top == -1; }
    bool isFull() { return top == 99; }
    void push(int x) { if (isFull()) { cout << "Stack Overflow\n"; return; } arr[++top] = x; }
    int pop() { if (isEmpty()) { cout << "Stack Underflow\n"; return -1; } return arr[top--]; }
    int peek() { if (isEmpty()) { cout << "Stack is empty\n"; return -1; } return arr[top]; }
};
int main() { Stack s; s.push(10); s.push(20); s.push(30); cout << s.peek() << "\n"; cout << s.pop() << "\n"; cout << s.pop() << "\n"; return 0; }
