#include <iostream>
#include <vector>

int diagonal_sum(const std::vector<std::vector<int>>& arr)  {
    int sum = 0;

    size_t n = arr.size();   //Always square matrix
    for (size_t i=0; i<n; i++)  {
        sum += arr[i][i];
        sum += arr[i][n-i-1];
    }

    sum -= arr[n/2][n/2];

    return sum;
}

int main()  {

    return 0;
}