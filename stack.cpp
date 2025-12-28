#include <iostream>
using namespace std;

class stack
{
    char d[20];
    int top;

public:
    stack()
    {
        top = -1;
    }
    void push(char v)
    {
        if (top == 19)
        {
            cout << "overflow \n";
        }
        d[++top] = v;
    }
    char pop()
    {
        if (top == -1)
        {
            cout << "Stack Empty \n";
            return 0;
        }
        return d[top--];
    }
    char peek()
    {
        if (top == -1)
        {
            cout << "Empty \n";
            return 0;
        }
        return d[top];
    }
    void display()
    {
        if (top == -1)
        {
            cout << "stack empty\n";
        }
        for (int i = 0; i <= top; i++)
        {
            cout << d[i] << " ";
        }
        cout << "Stack over";
    }
};
int main()
{
    stack a;
    a.push('6');
    a.push('8');
    a.push('7');
    a.push('9');
    a.push('1');
    a.push('3');
    a.push('5');
    cout << "top Element before pop \n" << a.peek()<<"\n";
    cout<<"the element deleted is  "<<a.pop()<<endl;
    cout<<"top elment after pop \n"<<a.peek()<<"\n";
    a.display();
    return 0;
}