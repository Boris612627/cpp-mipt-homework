#include <iostream>
#include <new>
#include <string>
#include <vector>

int main(){
    int* a = new int(123);
    std::string* str = new std::string("Cats and Dogs");
    int* arr = new int[5]{10, 20, 30, 40, 50};
    std::vector<int>* vec = new std::vector<int>{10, 20, 30, 40, 50};
    std::string* str_vec = new std::string[3]{"Cat", "Dog", "Mouse"};

    std::cout << *a << '\n';
    std::cout << *str << '\n';

    for (int i = 0; i < 5; ++i) {
        std::cout << arr[i] << ' ';
    }
    std::cout << '\n';

    for (int x : *vec) {
        std::cout << x << ' ';
    }
    std::cout << '\n';

    for (int i = 0; i < 3; ++i) {
        std::cout << str_vec[i] << ' ';
    }
    std::cout << '\n';

    delete a;
    delete str;
    delete[] arr;
    delete vec;
    delete[] str_vec;
}
  
