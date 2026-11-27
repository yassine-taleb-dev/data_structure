#include <iostream>
#include <cassert>
using namespace std;
// const int MAX_LENGTH = 100;
template <class t>
class arrayQueueType
{
    int rear;  // back last tail end is variable
    int front; // first head start is variable
    int length;
    t *arr; // dynamic array
    int maxSize;

public:
    arrayQueueType(int size)
    {
        if (size <= 0)
            maxSize = 100;
        else
            maxSize = size;

        front = 0;
        arr = new t[maxSize];
        rear = maxSize - 1;
        length = 0;
    }
    int isEmpty()
    {
        return (length == 0);
    }
    bool isFull()
    {
        return (length == maxSize);
    }
    void addQueue(t Element)
    {
        if (!isFull())
        {
            rear = (rear + 1) % maxSize;
            arr[rear] = Element;
            length++;
        }
        else
        {
            cout << "Queue is full" << endl;
        }
    }
    void deleteQueue()

    {
        if (!isEmpty())
        {
            front = (front + 1) % maxSize;
            length--;
        }
        else
        {
            cout << "Queue is empty" << endl;
        }
    }
    int getFront()
    {
        assert(!isEmpty());
        return arr[front];
    }
    int getRear()
    {
        assert(!isEmpty());
        return arr[rear];
    }
    void printQueue()
    {
        if (!isEmpty())
        {
            for (size_t i = front; i != rear; i = (i + 1) % maxSize)
            {
                cout << arr[i] << " ";
            }
            cout << arr[rear];
        }
        else
        {
            cout << "Queue is empty" << endl;
        }
    }
    int queueSearch(t element)
    {
        int pos = -1; // position
        if (!isEmpty())
        {
            for (int i = front; i != rear; i = (i + 1) % maxSize)
                if (arr[i] == element)
                {

                    pos = i;
                    break;
                }
            if (pos == -1)
            {
                if (arr[rear] == element)
                    pos = rear;
            }
        }
        else
        {
            cout << "Queue is empty" << endl;
        }
        return pos;
    }
};

int main()
{
    arrayQueueType<int> q1(5);
    q1.addQueue(10);
    q1.addQueue(20);
    q1.addQueue(30);
    q1.addQueue(40);
    q1.addQueue(50);
    q1.deleteQueue();
    q1.deleteQueue();
    q1.addQueue(120);
    q1.addQueue(130);
    // cout << q1.getRear();
    //  cout << q1.getFront();
    cout << q1.queueSearch(130) << endl; // This will return the position of 30 in the queue
    q1.printQueue();

    return 0;
}