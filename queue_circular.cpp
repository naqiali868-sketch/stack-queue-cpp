#include <iostream>
using namespace std;
class CircularQueue {
    int arr[100]; int front, rear, count;
public:
    CircularQueue() { front = 0; rear = -1; count = 0; }
    bool isEmpty() { return count == 0; }
    bool isFull() { return count == 100; }
    void enqueue(int x) { if (isFull()) { cout << "Queue Overflow\n"; return; } rear = (rear + 1) % 100; arr[rear] = x; count++; }
    int dequeue() { if (isEmpty()) { cout << "Queue Underflow\n"; return -1; } int x = arr[front]; front = (front + 1) % 100; count--; return x; }
    int peek() { if (isEmpty()) { cout << "Queue is empty\n"; return -1; } return arr[front]; }
};
int main() { CircularQueue q; q.enqueue(10); q.enqueue(20); q.enqueue(30); cout << q.dequeue() << "\n"; cout << q.peek() << "\n"; return 0; }
