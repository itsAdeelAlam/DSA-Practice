#include <iostream>
#include <vector>
using namespace std;

void print_intersection(const vector<int>& arr1, const vector<int>& arr2)   {
    vector<int> intersect_items;

    for (int x : arr1)   {

        bool flag = false;
        for (int y : arr2)   {
            if (x == y) {
                flag = true;
                break;
            }
        }

        if (!flag)  continue;

        bool is_duplicate = false;
        for (int y : intersect_items) {
            if (x == y)  {
                is_duplicate = true;
                break;
            }
        }

        if (!is_duplicate)   {
            intersect_items.push_back(x);
        }
    }

    cout <<"\nIntersect Items: ";
    for (int x : intersect_items) {
        cout << "\n\t" << x;
    }
}

int main()  {
    size_t size;
    cout << "Enter size of both arrays: ";
    cin >> size;

    vector<int> arr1(size), arr2(size);

    cout << "\nEnter the first array: ";
    for (int& x : arr1)   {
        cin >> x;
    }

    cout << "\nEnter the second array: ";
    for (int& x : arr2)   {
        cin >> x;
    }

    print_intersection(arr1, arr2);

    return 0;
}