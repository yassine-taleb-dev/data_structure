#include <iostream>
#include <cassert>
using namespace std;
template <class t>
class linkedQueue
{
private:
    struct Node
    {
        t item;
        Node *next;
    };
    Node *frontPtr;
    Node *rearPtr;
    int length;

public:
    linkedQueue() : frontPtr(NULL), rearPtr(NULL), length(0) {}

    bool isEmpty()
    {

        return length == 0;
    }
    void enqueue(t element)
    {
        if (isEmpty())
        {
            frontPtr = new Node;
            frontPtr->item = element;
            frontPtr->next = NULL;
            rearPtr = frontPtr;
            length++;
        }
        else
        {
            Node *newPtr = new Node;
            newPtr->item = element;
            newPtr->next = NULL;
            rearPtr->next = newPtr;
            rearPtr = newPtr;
            length++;
        }
    }
    void dequeue()
    {
        if (isEmpty())
            cout << "Empty Queue, Cannot Dequeue...!";
        else
        {
            Node *tempPtr = frontPtr;
            if (frontPtr == rearPtr)
            {
                frontPtr = NULL;
                rearPtr = NULL;
                length--;
            }
            else
                length--;
            frontPtr = frontPtr->next;
            tempPtr->next = NULL;
            delete tempPtr; // or free(tempPtr)
        }
    }
    t getFront()
    {
        assert(!isEmpty());
        return frontPtr->item;
    }
    t getRear()
    {
        assert(!isEmpty());
        return rearPtr->item;
    }
    void display()
    {
        Node *curPtr = frontPtr;
        cout << "Item in the queue : [";
        while (curPtr != NULL)
        {
            cout << curPtr->item << " ";
            curPtr = curPtr->next;
        }
        cout << "] \n";
    }
    void clearQueue()
    {
        Node *current;
        while (frontPtr != NULL)
        {
            current = frontPtr;
            frontPtr = frontPtr->next;
            delete current;
        }
        rearPtr = NULL;
        length = 0;
    }
    t getSize()
    {
        return length;
    }
};

int main()
{
    linkedQueue<int> q1;
    q1.enqueue(10);
    q1.enqueue(20);
    q1.enqueue(30);
    // q1.dequeue();
    //  cout << q1.getSize() << endl;
    //   q1.clearQueue();
    q1.display();
    // cout << "Front = " << q1.getFront() << endl;
    // cout << "Rear = " << q1.getRear() << endl;
    linkedQueue<string> q2;
    q2.enqueue("yassine");
    q2.enqueue("meryam");
    q2.enqueue("mohamed");
    // q2.dequeue();
    //  cout << q2.getSize() << endl;
    //   q2.clearQueue();
    q2.display();
}
