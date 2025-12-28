#include <iostream>
using namespace std;

class stack
{
    char d[20];
    int top;

public:
    stack() { top = -1; }

    void push(char v)
    {
        if (top == 19)
        {
            cout << "Overflow\n";
            return;
        }
        d[++top] = v;
    }

    char pop()
    {
        if (top == -1)
        {
            cout << "Stack Empty\n";
            return 0;
        }
        return d[top--];
    }

    char peek()
    {
        if (top == -1)
        {
            cout << "Empty\n";
            return 0;
        }
        return d[top];
    }

    void display()
    {
        if (top == -1)
        {
            cout << "Stack empty\n";
            return;
        }
        for (int i = 0; i <= top; i++)
        {
            cout << d[i] << " ";
        }
        cout << "\n";
    }
};

int main()
{
    stack a;
    a.push('5');
    a.push('6');
    a.push('8');
    a.push('7');
    a.push('1');
    a.push('3');
    a.push('5');

    cout << "Top element (peek): " << a.peek() << endl;
    a.pop();
    cout << "Top after pop (peek): " << a.peek() << endl;
    cout << "Stack contents: ";
    a.display();

    return 0;
}
