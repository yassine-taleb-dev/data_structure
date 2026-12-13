#include <iostream>

using namespace std;
void mergeSort(int arr[], int l, int m, int r) // m= 1 + (r-1)/2   l=0,r=6
{
    int i, j, k;
    int n1 = m - l + 1; // first subarray is arr[l...m]  "4"
    int n2 = r - m;     // second subarray is arr[m+1...r]   "3"
    int *L = new int[n1];
    int *R = new int[n2];

    for (i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for (j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];

    i = j = 0;
    k = l;

    while (i < n1 && j < n2)
    {
        if (L[i] >= R[j])
        {
            arr[k] = L[i];
            i++;
        }
        else
        {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1)
    {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2)
    {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[], int l, int r)
{
    if (l < r)
    {
        int m = l + (r - l) / 2;  // 0 + (6-0)/2=3
        mergeSort(arr, l, m);     // 0,3
        mergeSort(arr, m + 1, r); // 4,6
        mergeSort(arr, l, m, r);
    }
}

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main()
{
    int arr[] = {60, 10, 20, 5, 60, 70, 40};
    int n = sizeof(arr) / sizeof(arr[0]); //

    mergeSort(arr, 0, n - 1);
    printArray(arr, n);
}