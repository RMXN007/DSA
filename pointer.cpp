#include <iostream>
#include<bits.h>
using namespace std;

#define SIZE 10
class Queue
{
private:
    int arr[SIZE];
    int front, rear;

public:
    Queue()
    {
        front = -1;
        rear = -1;
    }
    bool isempty()
    {
        return (front == -1);
    }
    bool isfull()
    {
        return (rear == SIZE - 1);
    }
    void enqueue(int x)
    {
        if (isfull())
        {
            cout << "Queue is full\n";
            return;
        }
        if (front == -1)
        {
            front = 0;
        }
        arr[++rear] = x;
        cout << x << "inserted into queue\n";
    }
    void dequeue()
    {
        if (isempty())
        {
            cout << "Queue is empty\n";
            return;
        }
        cout << arr[front] << "removed from queue\n";
        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front++;
        }
    }
    void peek()
    {
        if (isempty())
        {
            cout << "Queue is empty\n";
            return;
        }
        cout << "front element:" << arr[front] << endl;
    }
    void display()
    {
        if (isempty())
        {
            cout << "Queue is empty\n";
            return;
        }
        cout << "queue element";
        for (int i = front; i <= rear; i++)
        {
            cout << arr[i] << " ";
            cout << endl;
        }
    }
};

int main()
{
    Queue q;
    q.enqueue(9);
    q.enqueue(5);
    q.enqueue(4);
    q.enqueue(0);
    q.enqueue(9);
    q.enqueue(6);
    q.enqueue(8);
    q.enqueue(10);

    q.peek();
    q.dequeue();
    q.peek();
    q.dequeue();
    q.peek();
    q.dequeue();
    q.peek();
    q.dequeue();
    q.peek();
    return 0;
}