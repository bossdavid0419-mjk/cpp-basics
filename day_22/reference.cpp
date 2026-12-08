#include <iostream>

int main() {
    int score = 85;
    int& ref = score;
    std::cout << "score: " << score << " ref: " << ref << " score 주소: " << &score << " ref 주소: " << &ref <<std::endl;
    ref = 100;
    std::cout << "ref: " << score << std::endl;
    int other = 50;
    ref = other;
    std::cout << "score: " << score << " other: " << other << std::endl;
    other = 7;
    std::cout << "score: " << score << " ref: " << score << " other: " << other << std::endl;
    return 0;
}