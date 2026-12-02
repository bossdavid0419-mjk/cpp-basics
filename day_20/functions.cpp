#include <iostream>
#include <string>

int square(int n) {
    return n * n;
}

double average(int a, int b) {
    return static_cast<double>(a + b) / 2;
}

bool is_even(int n) {
    return n % 2 == 0;
}

void print_line(int count) {
    for (int i = 0; i < count; i++) {
        std::cout << "-";
    }
    std::cout << std::endl;
}


int main() {
    std::cout << std::boolalpha;                  // bool을 true/false로 출력

    std::cout << square(5) << std::endl;          // 25 → int 돌려주기
    std::cout << square(-3) << std::endl;         // 9 → 음수도 맞게 계산하는지

    std::cout << average(7, 2) << std::endl;      // 4.5 → int 두 개로 double 결과를 만드는지 (정수 나눗셈 주의)
    std::cout << average(4, 4) << std::endl;      // 4 → 나누어떨어질 때

    std::cout << is_even(4) << std::endl;         // true → bool 돌려주기
    std::cout << is_even(7) << std::endl;         // false
    std::cout << is_even(0) << std::endl;         // true → 0도 짝수인지 (경계)

    print_line(10);                               // ---------- → void 함수는 부르기만
    print_line(3);                                // ---

    return 0;
}