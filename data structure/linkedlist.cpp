#include <iostream>
using namespace std;
class linkedList
{
    struct Node
    {
        int item;
        Node *next;
    };
    Node *first;
    Node *last;
    int length;

public:
    linkedList()
    {
        first = last = NULL;
        length = 0;
    }
    bool isEmpty()
    {
        return length == 0; // first==null
    }
    void insertFirst(int element)
    {
        Node *newNode = new Node;
        newNode->item = element;
        if (length == 0)
        {
            first = last = newNode;
            newNode->next - NULL;
        }
        else
        {
            newNode->next = first;
            first = newNode;
        }
        length++;
    }
    void insertLast(int element)
    {
        Node *newNode = new Node;
        newNode->item = element;
        if (length == 0)
        {
            first = last = newNode;
            newNode->next - NULL;
        }
        else
        {
            last->next = newNode;
            newNode->next = NULL;
            last = newNode;
        }
        length++;
    }
    void insertAtPos(int pos, int element)
    {
        if (pos < 0 || pos > length)
            cout << "Out Of Range";
        else
        {
            Node *newNode = new Node;
            newNode->item = element;
            if (pos == 0)
                insertFirst(element);
            else if (pos == length)
                insertLast(element);
            else
            {
                Node *Current = first;
                for (int i = 0; i < pos - 1; i++)

                    Current = Current->next;

                newNode->next = Current->next;
                Current->next = newNode;
                length++;
            }
        }
    }
    void print()
    {

        Node *current = first;
        while (current != NULL)
        {
            cout << current->item << " ";
            current = current->next;
        }
    }
};
int main()
{
    linkedList l;
    l.insertFirst(10);
    l.insertLast(30);
    l.insertLast(40);
    l.insertAtPos(1, 20);
    // l.insertFirst(0);
    // l.insertLast(50);
    l.print();
}
