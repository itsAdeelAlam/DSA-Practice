#include <iostream>
#include <vector>
using namespace std;


vector<int> space_optimized(const vector<int>& arr)  {
    size_t size = arr.size();
    vector<int> ans(size, 1);

    for (size_t i=1; i<size; i++)   {
        ans[i] = ans[i-1] * arr[i-1];
    }

    int suffex = 1;
    for (int i= (int)size-2; i>=0; i--) {
        suffex *= arr[i+1];
        ans[i] *= suffex;
    }

    return ans;
}

vector<int> time_optimized(const vector<int>& arr)  {
    size_t size = arr.size();
    vector<int> prefixes(size, 1), suffexes(size, 1), ans(size);

    for (size_t i=1; i<size; i++)   {
        prefixes[i] = prefixes[i-1] * arr[i-1];
    }

    for (int i = (int)size-2; i>=0; i--) {
        suffexes[i] = suffexes[i+1] * arr[i+1];
    }

    for (size_t i=0; i<size; i++)   {
        ans[i] = prefixes[i] * suffexes[i];
    }

    return ans;
}

vector<int> brute_force(vector<int>& arr)   {
    size_t size = arr.size();
    vector<int> ans(size, 1);

    for (size_t i=0; i<size; i++)   {
        for (size_t j=0; j<size; j++)   {
            if (i != j) {
                ans[i] *= arr[j];
            }
        };
    }

    return ans;
}

int main()  {
    vector<int> arr = {3, 4, 5, 2, 6};

    vector<int> bf = brute_force(arr);
    vector<int> to = time_optimized(arr);
    vector<int> so = space_optimized(arr);
    
    cout << "Brute Force: ";
    for (int x : bf)    {
        cout << x << ", ";
    }
    cout << endl;
    
    
    cout << "Time Optimized: ";
    for (int x : to)    {
        cout << x << ", ";
    }
    cout << endl;
    
    cout << "Space Optimized: ";
    for (int x : so)    {
        cout << x << ", ";
    }
    cout << endl;

    return 0;
}