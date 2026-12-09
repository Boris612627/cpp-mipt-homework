#include <iostream>
#include <utility>

template <typename T>
void swapEndianness(T& v){
    size_t n = sizeof(v);
    unsigned char* bytes = reinterpret_cast<unsigned char*>(&v);
    for(size_t i = 0; i < n/2; i++){
        std::swap(bytes[i], bytes[n - 1 - i]);
    }
}

int main()
{
    std::cout << std::hex;

    int a = 0x1a2b3c4d;
    std::cout << a << std::endl;
    swapEndianness(a);
    std::cout << a << std::endl;
    swapEndianness(a);
    std::cout << a << std::endl;

    short b = 0x1a2b;
    std::cout << b << std::endl;
    swapEndianness(b);
    std::cout << b << std::endl;
}
