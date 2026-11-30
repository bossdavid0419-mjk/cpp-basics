#include <iostream>
#include <string>

int main() {
    std::string name = "민재";
    std::cout << "이름: " << name << std::endl;

    int age = 23;
    std::cout << "나이: " << age << std::endl;

    double height = 172.8;
    std::cout << "키: " << height << std::endl;

    char grade = 'A';
    std::cout << "학점: " << grade << std::endl;

    bool is_student = true;
    std::cout << "학생 여부: " << std::boolalpha << is_student << std::endl;

    std::cout << "7 / 2 = " << 7 / 2 << std::endl;          // 정수끼리 나누면 몫만 남는지 (3)
    std::cout << "7.0 / 2 = " << 7.0 / 2 << std::endl;      // 하나가 소수면 소수 결과가 나오는지 (3.5)

    return 0;
}
