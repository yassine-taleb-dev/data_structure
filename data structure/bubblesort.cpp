#include <iostream>
#include <algorithm>

using namespace std;
void bubbleSort(int arr[], int n)
{
    bool flag = true;
    int c = 0;                      // 0  1  2  3  4  5
    for (int i = 0; i < n - 1; i++) // 100 60 20 50 30 90
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] < arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                flag = false;
            }
            c++; // n-1 =>5
        }
        if (flag == true)
            break; // if no swapping occurs, then the array is already sorted
    }
    cout << "Number of comparisons: " << c << endl;
}

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main()
{
    int arr[] = {10, 20, 20, 50, 60, 90};
    int n = sizeof(arr) / sizeof(arr[0]); // 6*4=24 / 4
    bubbleSort(arr, n);
    cout << "array after bubble sort : \n";
    printArray(arr, n);
}