#include <iostream>
#include <iterator>

int sum_with_pointer(int* arr, int size);
void add_bonus(int* arr, int size, int bonus);

int main() {
    int scores[5] = {85, 55, 78, 95, 40};
    int size = std::size(scores);

    std::cout << "합계: " << sum_with_pointer(scores, size) << std::endl;          // 포인터로 읽어서 더하는지 (353)

    add_bonus(scores, size, 10);                                                     // 함수 안에서 원본 배열을 바꾸는지

    std::cout << "보너스 후: ";
    for (int i = 0; i < size; i++) {
        std::cout << scores[i] << " ";                                              // main의 scores가 바뀌었는지
    }
    std::cout << std::endl;

    std::cout << "보너스 후 합계: " << sum_with_pointer(scores, size) << std::endl; // 바뀐 값으로 다시 계산되는지 (398)

    return 0;
}

int sum_with_pointer(int* arr, int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += *(arr + i);
    }
    return total;
}

void add_bonus(int* arr, int size, int bonus) {
    for (int i = 0; i < size; i++) {
        *(arr + i) += bonus;
         if(*(arr + i) > 100) {
            *(arr + i) = 100;
        }
    }
}