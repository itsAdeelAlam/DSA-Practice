#include <iostream>
using namespace std;

void print_array(int arr[], int size)   {
    for (int i=0; i<size; i++)  {
        cout << arr[i] << " ";
    }

    cout << endl;
}

void bubble_sort(int arr[], int size)   {
    for (int i=0; i<size-1; i++)  {
        bool swapped = false;
        
        for (int j=0; j<(size-i-1); j++)   {
            if (arr[j] > arr[j+1])  {
                swap(arr[j], arr[j+1]);
                swapped = true;
            }
        }

        if (!swapped)   {
            break;
        }
    }
}

int main()  {
    int arr[] = {5, 2, 4, 1, 3, 8};
    int size = sizeof(arr)/sizeof(arr[0]);

    bubble_sort(arr, size);
    print_array(arr, size);
    return 0;
}