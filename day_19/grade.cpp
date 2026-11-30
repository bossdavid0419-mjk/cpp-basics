#include <iostream>

int main() {
    int score = 0;

    std::cout << "점수를 입력하세요: ";
    std::cin >> score;

    if(std::cin.fail()) {
        std::cout << "숫자를 입력해주세요." << std::endl;
        return 1;
    }

    if(score < 0 || score > 100) {
        std::cout << "0~100 사이로 입력해주세요.    (범위 밖)" << std::endl;
        return 1;
    }

    if (score >= 90) {
        std::cout << "A" << std::endl;
    } else if (score >= 80) {
        std::cout << "B" << std::endl;
    } else if (score >= 70) {
        std::cout << "C" << std::endl;
    } else if (score >= 60) {
        std::cout << "D" << std::endl;
    } else {
        std::cout << "F" << std::endl;
    }

    return 0;
}