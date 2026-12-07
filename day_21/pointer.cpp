#include <iostream>

int main() {
    int score = 85;
    int* p = &score;
    std::cout << "score: " << score << std::endl << "score 주소: " << &score << std::endl << "p: " << p << std::endl << "*p: " << *p << std::endl;
    *p = 100;
    std::cout << "score: " <<score << std::endl << "*p: " << *p << std::endl;
    double height = 172.8;
    double* hp = &height;
    *hp = 175.0;
    std::cout << "height: " << height << std::endl;
    std::cout << "p의 크기: " << sizeof(p) << std::endl << "hp의 크기: " << sizeof(hp) << std::endl;

    return 0;
}