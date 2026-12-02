#include <iostream>
#include <string>
#include <sstream>
#include <stdexcept>
#include <cctype>


int correct_sum(std::string s){
    int sum = 0;
    std::size_t n = s.size();
    if(n < 2) throw std::invalid_argument("Неправильная строка");
    if(s[0] != '[' || s[n-1] != ']') throw std::invalid_argument("Неправильная строка");
    if(n == 2) return sum;


    std::size_t i = 1;
    while(true){
        std::size_t zap = s.find(',', i);
        if(zap == std::string::npos) zap = n-1;


        std::string piece = s.substr(i, zap-i);
        if(piece.empty()) throw std::invalid_argument("Неправильная строка");


        int a = 0;
        std::size_t pos = 0;
        try{
            a = std::stoi(piece, &pos);
        }
        catch(const std::invalid_argument&){
            throw std::invalid_argument("Неправильная строка");
        }
        catch(const std::out_of_range&){
            throw std::invalid_argument("Число слишком большое");
        }
        if(pos != piece.size()) throw std::invalid_argument("Неправильная строка");


        sum += a;
        if(zap == n-1) break;
        i = zap + 1;
    }
    return sum;
}


int main() {
    std::string tests[] = {
        "[10, 20, 30, 40, 50]",
        "[4, 8, 15, 16, 23, 42]",
        "[20]",
        "[]",
        "[1, 2, x]",
        "10, 20"
    };

    for (const std::string& t : tests) {
        try {
            std::cout << correct_sum(t) << std::endl;
        }
        catch (const std::invalid_argument& e) {
            std::cout << "Ошибка: " << e.what() << std::endl;
        }
    }
}
