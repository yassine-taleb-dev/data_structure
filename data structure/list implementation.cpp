#include <iostream>
using namespace std;
class arrayList
{
    int *arr;
    int maxSize;
    int length; // current number of elements in the list
public:
    arrayList(int s = 100)
    {
        if (s < 0)
            maxSize = 10;
        else
            maxSize = s;
        length = 0;
        arr = new int[maxSize];
    }
    bool isEmpty()
    {
        return length == 0;
    }
    bool isFull()
    {
        return length == maxSize;
    }
    int getSize()
    {
        return length;
    }
    void ptint()
    {
        for (size_t i = 0; i < length; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    void insertAtPos(int pos, int element)
    {
        if (isFull())
            cout << "List Full...!";
        else if (pos < 0 || pos > length)
            cout << "Out Of Rnage...!";
        else
            for (size_t i = length; i > pos; i--)
            {
                arr[i] = arr[i - 1];
            }
        arr[pos] = element;
        length++;
    }
    void insertAtEnd(int element)
    {
        if (isFull())
            cout << "The list is full can't isert...";
        else
            arr[length] = element;
        length++;
    }
    int search(int element)
    {
        for (size_t i = 0; i < length; i++)
        {
            if (arr[i] == element)
                return i;
        }
        return -1;
    }
    void insertNoDuplicate(int element)
    {
        if (search(element) == -1)
        {
            insertAtEnd(element);
        }
        else
        {
            cout << "Element already exists in the list";
        }
    }
    void updatAt(int pos, int element)

    {
        if (pos < 0 || pos >= length)
            cout << "Out of Range ...!";
        else
            arr[pos] = element;
    }
    int getElement(int pos)
    {
        if (pos < 0 || pos >= length)
            cout << "Out of Range ...!";
        else
            return arr[pos];
    }

    ~arrayList()
    {
        delete[] arr;
    }
    void clear()
    {
        length = 0;
    }
    void RemoveAtPos(int pos)
    {
        if (isEmpty())
            cout << "List empty";
        else if (pos < 0 || pos > length)
            cout << "Out of Range...!";
        else
        {
            for (size_t i = pos; i < length - 1; i++)
            {
                arr[i] = arr[i + 1];
            }
            length--;
        }
    }
};
int main()
{
    arrayList ar(100);
    ar.insertAtPos(0, 10);
    ar.insertAtPos(1, 20);
    ar.insertAtEnd(30);
    ar.insertNoDuplicate(40);
    ar.updatAt(0, 5);
    // cout << ar.getElement(1);
    ar.clear();
    cout << ar.getSize();

    ar.ptint();
}