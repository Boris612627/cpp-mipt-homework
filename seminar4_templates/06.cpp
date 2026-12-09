#include <iostream>

template<typename T, T Mod>
class Modular {
private:
    T value;

    template<typename U, U OtherMod>
    friend class Modular;

public:
    Modular(T x = 0) {
        value = (x % Mod + Mod) % Mod;
    }

    Modular(const Modular& other) {
        value = other.value;
    }

    Modular& operator=(const Modular& other) {
        value = other.value;
        return *this;
    }

    friend Modular operator+(const Modular& l, const Modular& r) {
        return Modular(l.value + r.value);
    }

    friend Modular operator-(const Modular& l, const Modular& r) {
        return Modular(l.value - r.value);
    }

    friend Modular operator*(const Modular& l, const Modular& r) {
        return Modular(l.value * r.value);
    }

    Modular operator-() const {
        return Modular(-value);
    }

    friend std::ostream& operator<<(std::ostream& out, const Modular& m) {
        return out << m.value;
    }

    template<typename U, U OtherMod>
    Modular(const Modular<U, OtherMod>& other) {
        value = (other.value % Mod + Mod) % Mod;
    }
};

int main()
{
    Modular<int, 7> a(10);
    std::cout << a << std::endl;
    a = (a + 8) * 4;
    std::cout << a << std::endl;

    Modular<int, 7> b(a);
    b = b + 2;
    a = a - b;
    std::cout << a << std::endl;

    Modular<short, 3> c(a);
    std::cout << c << std::endl;
}
