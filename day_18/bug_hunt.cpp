#include <iostream>
#include <string>

int main() {
    std::string name = "김민재";
    int age = 23;
    double height = 172.8;
    char grade = 'A';

    double total = 7.0;
    int count = 2.0;
    double average = total / count;

    std::cout << "이름: " << name << std::endl;
    std::cout << "나이: " << age << std::endl;
    std::cout << "키: " << height << std::endl;
    std::cout << "학점: " << grade << std::endl;
    std::cout << "평균: " << average << std::endl;

    return 0;
}