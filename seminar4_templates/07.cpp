#include <iostream>
#include <string>
#include <cstdlib>
#include <new>

using namespace std::string_literals;
using std::cout;
using std::endl;

template<typename T>
class Manager {
private:
    T* ptr;

public:
    Manager() : ptr(nullptr) {}

    void allocate() {
        ptr = static_cast<T*>(std::malloc(sizeof(T)));
    }

    void construct(const T& t) {
        new (ptr) T(t);
    }

    void destruct() {
        ptr->~T();
    }

    void dealocate() {
        std::free(ptr);
        ptr = nullptr;
    }

    T& get() {
        return *ptr;
    }

    const T& get() const {
        return *ptr;
    }
};

int main()
{
    Manager<std::string> a;
    a.allocate();

    a.construct("Cats and dogs"s);
    a.get() += " and elephant";
    cout << a.get() << endl; // Напечатает Cats and dogs and elephant
    a.destruct();

    a.construct("Sapere Aude"s);
    cout << a.get() << endl; // Напечатает Sapere Aude
    a.destruct();

    a.dealocate();
}

