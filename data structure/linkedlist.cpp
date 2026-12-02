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
    void removeFirst() // popfront
    {
        if (length == 0)

            cout << "Empty list can't remove" << endl;
        else if (length == 1)
        {
            delete first;
            last = first = NULL;
            length++;
        }
        else
        {
            Node *current = first;
            first = first->next;
            delete current;
            length--;
        }
    }
    void removeLast()
    {
        if (length == 0)
            cout << "ERROR: EMPTY LIST" << endl;
        else if (length == 1)
        {
            delete first;
            last = first = NULL;
            length--;
        }
        else
        {
            Node *current = first->next;
            Node *trailCurrent = first;
            while (current != last)
            {
                trailCurrent = current;
                current = current->next;
            }
            delete current;
            trailCurrent->next = NULL;
            last = trailCurrent;
            length--;
        }
    }
    void remove(int element)
    {
        if (isEmpty())
        {
            cout << "Empty list can't remove" << endl;
            return;
        }
        Node *current, *previous;
        if (first->item == element)
        {
            current = first;
            first = first->next;
            delete current;
            length--;
            if (length == 0)
                last = NULL;
        }
        else
        {
            current = first->next;
            previous = first;
            while (current != NULL)
            {
                if (current->item == element)
                    break;
                previous = current;
                current = current->next;
            }

            if (current == NULL)
                cout << "The element not found";
            else
            {
                previous->next = current->next;
                if (current == last)
                    last = previous;
                delete current;
                length--;
            }
        }
    }
    void reverse()
    {
        Node *prev, *next, *current;
        prev = NULL;
        current = first;
        next = current->next;
        while (next != NULL) // curr!=NULL
        {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        first = prev;
    }
    int search(int element)
    {
        Node *curr = first;
        int pos = 0;
        while (curr != NULL)
        {
            if (curr->item == element)
                return pos;
            curr = curr->next;
            pos++; // pos=pos+1)
        }
        return -1;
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
    l.insertFirst(0);
    l.insertLast(50);
    cout << l.search(60) << endl;
    // l.removeFirst();
    // l.removeLast();
    // l.remove(30);
    // l.reverse();
    // l.print();
}
