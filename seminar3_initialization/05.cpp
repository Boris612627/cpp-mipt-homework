#include <iostream>
#include <string>
#include <new>

int main(){
    std::string str1 = "Cat";
    std::cout << str1 << std::endl;

    std::string* str2 = new std::string("Dog");
    std::cout << *str2 << std::endl;
    delete str2;

    alignas(std::string) char x[sizeof(std::string)];
    std::string* str3 = new (x) std::string("Elephant");
    std::cout << *str3 << std::endl;
    str3->~basic_string();
}
