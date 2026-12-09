#include <iostream>
#include <set>

int main() {
    int n;
    if (!(std::cin >> n)) {
        return 0;
    }

    std::set<int> unique_numbers;

    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        unique_numbers.insert(x);
    }

    for (int num : unique_numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    return 0;
}
