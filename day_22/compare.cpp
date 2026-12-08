#include <iostream>

void swap_values(int* a, int* b);
void swap_ref(int& a, int& b);
void add_bonus_ptr(int* score, int bonus);
void add_bonus_ref(int& score, int bonus);

int main() {
    int x = 3;
    int y = 7;

    swap_values(&x, &y);
    std::cout << "포인터 swap 후: x = " << x << ", y = " << y << std::endl;       // 포인터로 원본이 바뀌는지 (7, 3)

    swap_ref(x, y);
    std::cout << "참조자 swap 후: x = " << x << ", y = " << y << std::endl;       // 참조자로도 원본이 바뀌는지 (3, 7)

    int s[2] = {90, 40};
    swap_ref(s[0], s[1]);
    std::cout << "배열 칸 swap_ref 후: " << s[0] << " " << s[1] << std::endl;      // 배열 칸에도 참조자를 쓸 수 있는지 (40 90)

    int a = 85;
    int b = 95;
    add_bonus_ptr(&a, 10);
    add_bonus_ref(b, 10);
    std::cout << "보너스 후: a = " << a << ", b = " << b << std::endl;           // 두 방식 모두 원본이 바뀌고, 100에서 잘리는지 (95, 100)

    return 0;
}

void swap_values(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void swap_ref(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}
void add_bonus_ptr(int* score, int bonus) {
    *score += bonus;
    if (*score > 100) {
        *score = 100;
    }
}
void add_bonus_ref(int& score, int bonus) {
    score += bonus;
    if (score > 100) {
        score = 100;
    }
}