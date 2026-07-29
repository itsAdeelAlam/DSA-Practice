#include <iostream>
#include <vector>
using namespace std;

void print_unique_items(const vector<int>& arr) {
    size_t size = arr.size();
    vector<int> unique;

    for (size_t i=0; i<size; i++)   {
        bool is_unique = true;
        for (size_t j=0; j<size; j++)  {
            
            if (i == j) {
                continue;
            }
            else if (arr[i] == arr[j])  {
                is_unique = false;
                break;
            }
        }

        if (is_unique)    {
            unique.push_back(arr[i]);
        }
    }

    cout << "\nUnique Items";
    for (int x : unique)    {
        cout <<"\n\t" << x;
    }
}

int main()  {
    int size;

    cout << "Enter size of Array: ";
    cin >> size;

if (size <= 0)  {
    cout << "\nInvalid size!";
    return -1;
}

    vector<int> arr(size);

    cout << "Enter item: ";
    for (int &x : arr)  {
        cin >> x;
    }

    print_unique_items(arr);

    return 0;
}