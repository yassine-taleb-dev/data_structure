#include <iostream>
using namespace std;
template <class T>
class stack
{
    struct node
    {
        T item;
        node *next;
    };
    node *top, *cur;

public:
    stack()
    {
        top = nullptr;
    }

    void push(T newItem)
    {
        node *newItemPtr = new node;
        if (newItemPtr == nullptr)
            cout << "Memory allocation failed";
        else
        {
            newItemPtr->item = newItem;
            newItemPtr->next = top;
            top = newItemPtr;
        }
    }
    bool isEmpty()
    {
        return top == nullptr;
    }
    void pop()
    {
        if (isEmpty())
            cout << "Stack is empty";
        else
        {
            node *temp = top;
            top = top->next;
            temp = temp->next = nullptr;
            delete temp;
        }
    }
    void pop(T &stackTop)
    {
        if (isEmpty())
            cout << "Stack is empty on pop";
        else
        {
            stackTop = top->item;
            node *temp = top;
            top = top->next;
            temp = temp->next = nullptr;
            delete temp;
        }
    }
    void getTop(T stackTop)
    {
        if (isEmpty())
            cout << "Stack empty on getTop";
        else
        {
            stackTop = top->item;
        }
    }

    void display()
    {
        cur = top;
        cout << "\nItems in the stack are: ";
        cout << "[";
        while (cur != nullptr)
        {
            cout << cur->item << " ";
            cur = cur->next;
        }
        cout << "]\n";
    }
};
int main()
{
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.pop();
    s.display();
    int x = 0;
    s.getTop(x);
    cout << x << endl;
}
