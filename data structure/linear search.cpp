#include <iostream>
using namespace std;
int linearSearch(int arr[], int n, int key)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
            return i;
    }
    return -1;
}

int main()
{
    int arr[] = {2, -1, 4, 7, 0};
    int n = sizeof(arr) / sizeof(arr[0]);

    int num;
    cout << "Enter the number to search: ";
    cin >> num;

    int result = linearSearch(arr, n, num);
    if (result == -1)
        cout << "The number : (" << num << ") was not found" << endl;
    else
        cout << "The Number : (" << arr[result] << ") Was Found At Index : (" << result << ")" << endl;

    return 0;
}