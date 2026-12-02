#include <iostream>
#include <string>

int main() {
    std::string email;
    std::cout << "이메일을 입력하세요: ";
    std::cin >> email;

    if (email.find("@") == std::string::npos) {
        std::cout << "올바른 이메일이 아닙니다." << std::endl;
        return 1;
    }

    std::cout << "전체길이: ";
    std::cout << email.length() << std::endl;
    std::cout << "첫 글자: ";
    std::cout << email[0] << std::endl;
    std::cout << "아이디: " << email.substr(0, email.find("@")) << std::endl;
    std::cout << "@ 위치: " << email.find("@") << std::endl;
    
    if (email.find("yonsei.ac.kr") != std::string::npos) {
        std::cout << "학교 메일입니다."<< std::endl;
    } else {
        std::cout << "학교 메일이 아닙니다."<< std::endl;
    }

    return 0;
}