//    - Read an integer n, then read n integers into a vector.
//    - Remove duplicate values, keeping only the first time each value appears.
//    - Print the resulting vector 
//    Example
//      Input:
//        7
//        1 2 2 3 4 1 5
//      Output:
//        1 2 3 4 5
//    Hint: Keep a second vector of unique elements and use std::find to check
//          if a value is already there.
#include <iostream>
#include <vector>
#include <algorithm>

void remove_duplicates_and_print() {
    int n;
    std::cout << "Enter the number of elements: ";
    std::cin >> n;

    std::vector<int> v(n);
    std::cout << "Enter " << n << " integers: ";
    for (int &x : v) {  
        std::cin >> x;
    }

    std::vector<int> unique;
    for (int x : v) {
        if (std::find(unique.begin(), unique.end(), x) == unique.end()) {
            unique.push_back(x);
        }
    }

    std::cout << "Resulting vector without duplicates: ";
    for (int x : unique) {
        std::cout << x << " ";
    }
    std::cout << std::endl;  
}

int main() {
    remove_duplicates_and_print();
    return 0;
}
