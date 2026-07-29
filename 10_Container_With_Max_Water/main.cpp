#include <iostream>
#include <vector>
using namespace std;

int two_pointer_approach(const vector<int>& height) {
    int max_water = 0;
    int left = 0, right = (height.size() - 1);

    while (left < right)   {
        int ht = min (height[left], height[right]);
        int w = (right) - (left);
        int current_water = ht * w;

        max_water = max (max_water, current_water);

        if (height[left] < height[right])   left++;
        else    right--;
    }
    
    return max_water;
}

int brute_force(const vector<int>& height)  {
    int max_water = 0;
    size_t size = height.size();

    for (size_t i=0; i<size; i++)   {
        for (size_t j=0; j<size; j++)   {
            int w = j-i;
            int ht = min(height[i], height[j]);
            int current_water = ht * w;
            
            max_water = max(max_water, current_water);
        }
    }

    return max_water;
}

int main()  {
    vector<int> height = {7, 2, 5, 3, 2, 1, 5, 9, 1};

    cout << brute_force(height) << endl;
    cout << two_pointer_approach(height) << endl;

    return 0;
}