//    - Read n and k, then read n integers into a vector.
//    - Rotate the vector to the right by k positions
//      (the last k elements move to the front; the others shift right).
//    Example
//      Input:
//        n = 5, k = 2
//        1 2 3 4 5
//      Output:
//        4 5 1 2 3
//    Hint: Use k = k % n to handle k larger than n.
//          You can implement rotation with three reversals or use std::rotate with reverse iterators.
//
#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
    int n, k;
    std::cout << "Enter size of array (n): ";
    std::cin >> n;
    std::cout << "Enter number of positions to rotate (k): ";
    std::cin >> k;
    std::vector<int> v(n);
    std::cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; ++i)
    {
        std::cin >> v[i];
    }
    k = k % n;
    if (k > 0)
    {
        std::reverse(v.begin(), v.end());
        std::reverse(v.begin(), v.begin() + k);
        std::reverse(v.begin() + k, v.end());
    }
    for (int x : v)
    {
        std::cout << x << " ";
    }
    std::cout << std::endl;
    return 0;
}
