#include <iostream>

int main() {
    int dan = 0;
    std::cout << "몇 단을 출력할까요? (2~9): ";
    std::cin >> dan;

    if (std::cin.fail()) {
        std::cout << "숫자를 입력해 주세요." << std::endl;
        return 1;
    }

    if (dan < 2 || dan > 9) {
        std::cout << "2~9 사이로 입력해 주세요." << std::endl;
        return 1;
    }

    for (int i = 1; i <= 9; i++) {
        std::cout << dan << " x " << i << " = " << dan * i << std::endl;
    }

    int total = 0;
    int i = 1;
    while (i <= 9) {
        total += dan * i;
        i++;
    }
    std::cout << "합계: " << total << std::endl;

    return 0;
}