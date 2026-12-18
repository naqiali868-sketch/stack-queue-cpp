#include <iostream>
using namespace std;
struct Node { int data; Node* next; Node(int x) : data(x), next(nullptr) {} };
class LinkedQueue {
    Node *front, *rear;
public:
    LinkedQueue() { front = nullptr; rear = nullptr; }
    bool isEmpty() { return front == nullptr; }
    void enqueue(int x) { Node* n = new Node(x); if (isEmpty()) front = rear = n; else { rear->next = n; rear = n; } }
    int dequeue() { if (isEmpty()) { cout << "Queue Underflow\n"; return -1; } Node* t = front; int x = t->data; front = front->next; if (!front) rear = nullptr; delete t; return x; }
    int peek() { if (isEmpty()) { cout << "Queue is empty\n"; return -1; } return front->data; }
};
int main() { LinkedQueue q; q.enqueue(5); q.enqueue(6); cout << q.dequeue() << "\n"; cout << q.peek() << "\n"; return 0; }
