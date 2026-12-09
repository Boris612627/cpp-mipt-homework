#include <iostream>
#include <set>

int main() {
    int n;
    if (!(std::cin >> n)) {
        return 0;
    }

    std::multiset<int> numbers;

    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        numbers.insert(x);
    }

    for (int num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    return 0;
}
