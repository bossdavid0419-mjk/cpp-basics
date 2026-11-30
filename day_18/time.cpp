#include <iostream>

int main() {
    int second = 0;
    int hours = second /3600;
    int minutes = second % 3600 / 60;
    int seconds = second % 60;
    
    std::cout << "초를 입력하세요: ";
    std::cin >> second;

    if (std::cin.fail()) {                          // 입력이 실패했으면
        std::cout << "숫자를 입력해 주세요." << std::endl;
        return 1;                                   // 0이 아닌 값 = '문제가 있어서 끝났다'는 뜻
    }

    std::cout << hours << "시간 " << minutes << "분 " << seconds << "초" << std::endl;

    return 0;
}