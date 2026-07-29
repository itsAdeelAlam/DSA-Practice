#include <iostream>
using namespace std;

void insertion_sort(int arr[], int n)   {
    
    for (int i=1; i<n; i++)   {
        int current = arr[i];
        int previous = i-1;

        while (previous >= 0 && arr[previous] > current)    {
            arr[previous + 1] = arr[previous];
            previous--;
        }

        arr[previous + 1] = current;
    }
}

void print_array(int arr[], int n)  {
    
    for (int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

int main()  {
    int arr[] = {2, 1, 3, 5, 4};
    int size = sizeof(arr)/sizeof(arr[0]);

    insertion_sort(arr, size);
    print_array(arr, size);

    return 0;
}