#include <iostream>
#include <string>

int main() {
    std::string name;
    std::cout << "이름을 입력하세요: ";
    std::cin >> name;

    int birth_year = 0;
    std::cout << "태어난 해를 입력하세요: ";
    std::cin >> birth_year;

    if (std::cin.fail()) {                          // 입력이 실패했으면
        std::cout << "숫자를 입력해 주세요." << std::endl;
        return 1;                                   // 0이 아닌 값 = '문제가 있어서 끝났다'는 뜻
    }

    int age = 2026 - birth_year;
    std::cout << name << "님은 올해 " << age << "살입니다." << std::endl;

    return 0;
}