#include <iostream>
using namespace std;

void sum_and_product(int arr[], int size)   {
    int sum = 0, product = 1;

    for (int i=0; i<size; i++)  {
        sum += arr[i];
        product *= arr[i];
    }

    cout << "\nSum: " << sum << "\nProduct: " << product << endl;
}



int main()  {
    int size;

    cout << "Enter size of array: ";
    cin >> size;

    int arr[size];

    cout << "Enter elements: ";
    for (int i=0; i<size; i++) {
        cin >> arr[i];
    }

    sum_and_product(arr, size);

    return 0;
}