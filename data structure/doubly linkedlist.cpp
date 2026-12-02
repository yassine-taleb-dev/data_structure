#include <iostream>
using namespace std;
class doublyLinkedList
{
private:
    struct Node
    {
        int item;
        Node *next;
        Node *prev;
    };
    Node *first;
    Node *last;
    int count;

public:
    doublyLinkedList()
    {
        first = last = NULL;
        count = 0;
    }
    bool isEmpty()
    {
        return first == NULL;
    }
    void insertFirst(int element)
    {
        Node *newNode = new Node;
        newNode->item = element;
        if (count == 0)
        {
            first = last = newNode;
            newNode->next = NULL;
            newNode->prev = NULL;
        }
        else
        {
            newNode->next = first;
            first->prev = newNode;
            first = newNode;
            newNode->prev = NULL;
        }
        count++;
    }
    void insertLast(int element)
    {
        Node *newNode = new Node;
        newNode->item = element;
        if (count == 0)
        {
            first = last = newNode;
            newNode->next = NULL;
            newNode->prev = NULL;
        }
        else
        {
            newNode->next = NULL;
            newNode->prev = last;
            last->next = newNode;
            last = newNode;
        }
        count++;
    }

    void insertAt(int pos, int item)
    {
        if (pos < 0 || pos > count)
            cout << "Out Of Range ...!" << endl;
        else
        {
            Node *newNode = new Node;
            newNode->item = item;
            if (pos == 0)
                insertFirst(item);
            else if (pos == count)
                insertLast(item);
            else
            {
                Node *current = first;
                for (int i = 1; i < pos; i++)
                {
                    current = current->next;
                }

                newNode->next = current->next;
                newNode->prev = current;
                current->next->prev = newNode;
                current->next = newNode;
                count++;
            }
        }
    }
    void removeFirst()
    {
        if (count == 0)
            cout << "Empty List" << endl;
        else if (count == 1) // first == last
        {
            delete first;
            last = first = NULL;
        }
        else
        {
            Node *current = first;
            first = first->next;
            first->prev = NULL;
            delete current;
        }
        count--;
    }
    void removeLast()
    {
        if (count == 0)
            cout << "Empty List" << endl;
        else if (count == 1)
        {
            delete first;
            //		delete last;
            last = first = NULL;
            count--;
        }
        else
        {
            Node *current = last;
            last = last->prev;
            last->next = NULL;
            delete current;
            count--;
        }
    }
    void deleteNthNode(int pos)
    {
        if (pos < 0 || pos >= count)
        {
            cout << "Out Of Range" << endl;
            return;
        }
        else if (pos == 0)
        {
            removeFirst();
        }
        else if (pos == count - 1)
        {
            removeLast();
        }
        else
        {
            Node *current = first->next;

            for (int i = 1; i < pos; i++)
            {
                current = current->next;
            }
            current->prev->next = current->next;
            current->next->prev = current->prev;
            delete current;
        }
        count--;
    }
    void remove(int item)
    {
        if (isEmpty())
        {
            cout << "Empty List Can't Remove ";
            return;
        }
        Node *current = first->next;

        if (first->item == item) // delete the first element, special case
        {
            /*
            first = current->next;
            if (first != NULL)
                first->prev = NULL;
            delete current;
            return;
            */
            removeFirst();
            return;
        }
        else
        {

            while (current != NULL) // current->item!=element
            {
                if (current->item == item)
                    break;
                current = current->next;
            }

            if (current == NULL)
            {
                cout << "The item is not there\n";
                return;
            }
            else if (current->next == NULL)
            {
                removeLast();
                return;
            }

            else
            {
                current->prev->next = current->next;
                // if (current->next != NULL)
                current->next->prev = current->prev;
                delete current;
                count--;
            }
        }
    }
    void display()
    {
        cout << "The list is: ";
        Node *current = first;
        while (current != NULL)
        {
            cout << current->item << " ";
            current = current->next;
        }
        cout << endl;
    }
    void reverseDisplay()
    {
        cout << "The list in reverse order is: ";
        Node *current = last;
        while (current != NULL)
        {
            cout << current->item << " ";
            current = current->prev;
        }
        cout << endl;
    }
    ~doublyLinkedList()
    {
        Node *temp;
        while (first != NULL)
        {
            temp = first;
            first = first->next;
            delete temp;
        }
        last = NULL;
        count = 0;
    }
};
int main()
{
    doublyLinkedList dl;
    dl.insertAt(0, 10);
    dl.insertAt(1, 20);
    dl.insertAt(2, 30);
    dl.insertAt(3, 40);
    dl.insertFirst(0);
    dl.insertLast(50);
    dl.removeFirst();
    dl.removeLast();
    dl.deleteNthNode(3);
    dl.remove(20);
    dl.display();
    dl.reverseDisplay();
}