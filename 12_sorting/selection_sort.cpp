#include <iostream>
using namespace std;

void selection_sort(int arr[], int n)   {
    for (int i=0; i<n-1; i++)   {
        int smallest_index = i;

        for (int j=i+1; j<n; j++)   {
            if (arr[j] < arr[smallest_index])   {
                smallest_index = j;
            }
        }

        swap(arr[smallest_index], arr[i]);
    }
}

void print_array(int arr[], int n)    {
    for (int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()  {
    int arr[] = {2, 3, 1, 5, 4};
    int size = sizeof(arr)/sizeof(arr[0]);

    selection_sort(arr, size);
    print_array(arr, size);

    return 0;
}