//    - Read n, then read n integers into a vector.
//    - Find the three largest distinct numbers and print them in descending order.
//      If there are fewer than three distinct numbers, print all that exist.
//    Example
//      Input:
//        8
//        5 2 9 1 9 7 5 8
//      Output:
//        9 8 7
//    Hint: Sort the vector in descending order, remove duplicates, then take the first up to three values.
//          Alternatively, insert into a std::set (or use a set to remove duplicates) and pick the top 3.

#include <iostream>
#include <vector>
#include <set>

int main()
{
    int n;
    std::cout << "Enter the number of elements: ";
    std::cin >> n;
    std::vector<int> v(n);
    for (int i = 0; i < n; ++i)
    {
        std::cin >> v[i];
    }
    std::set<int, std::greater<int>> s(v.begin(), v.end());
    int count = 0;
    for (int x : s)
    {
        std::cout << x << " ";
        if (++count == 3)
            break;
    }
    std::cout << std::endl;
    return 0;
}
