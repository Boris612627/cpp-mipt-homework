#include <iostream>


class RestrictWrapper
{
private:
    int& x;
    const int minValue;
    const int maxValue;
    int get_count = 0;
    int set_count = 0;
    void correct_set(int y){
        if(y < minValue) x = minValue;
        else if(y > maxValue) x = maxValue;
        else x = y;
    }
public:
    RestrictWrapper(int& ref, int low, int high) : x(ref), minValue(low), maxValue(high){
        correct_set(x);
    }
    int get(){
        get_count += 1;
        return x;
    }
    void set(int y){
        set_count += 1;
        correct_set(y);
    }
    int numberOfGets(){
        return get_count;
    }
    int numberOfSets(){
        return set_count;
    }
};


int main()
{
    int x = 100;
    RestrictWrapper w(x, 0, 300);
    std::cout << w.get() << std::endl;
    w.set(-200);
    std::cout << w.get() << std::endl;
    w.set(300);
    w.set(400);
    w.set(500);
    std::cout << w.get() << std::endl;

    std::cout << w.numberOfGets() << std::endl;
    std::cout << w.numberOfSets() << std::endl;
}
