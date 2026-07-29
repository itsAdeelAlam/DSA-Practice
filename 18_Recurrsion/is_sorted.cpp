#include <vector>

int is_sorted(const std::vector<int> arr, int size)
{
    if (size == 0 || size == 1)   return true;

    return (arr[size-2] < arr[size-1]) && (is_sorted(arr, size-1));
}

int main ()
{
    return 0;
}