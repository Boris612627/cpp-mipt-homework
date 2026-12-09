#include <iostream>
#include <list>

int main() {
    int n, m;
    if (!(std::cin >> n >> m)) {
        return 0;
    }

    std::list<int> warriors;
    for (int i = 1; i <= n; ++i) {
        warriors.push_back(i);
    }

    auto it = warriors.begin();

    while (warriors.size() > 1) {
        for (int step = 1; step < m; ++step) {
            ++it;
            if (it == warriors.end()) {
                it = warriors.begin();
            }
        }

        std::cout << *it << " ";

        it = warriors.erase(it);
        if (it == warriors.end()) {
            it = warriors.begin();
        }
    }

    std::cout << "\n" << warriors.front() << std::endl;

    return 0;
}
