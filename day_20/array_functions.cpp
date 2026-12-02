#include <iostream>
#include <iterator>

int array_sum(int arr[], int size);
double array_average(int arr[], int size);
int array_max(int arr[], int size);

int main() {
    int scores[] = {85, 92, 78, 95, 88};
    int size = std::size(scores);

    std::cout << array_sum(scores, size) << std::endl;       // 438 → 배열과 크기를 같이 넘겨서 합계
    std::cout << array_average(scores, size) << std::endl;   // 87.6 → 정수 나눗셈 피했는지
    std::cout << array_max(scores, size) << std::endl;       // 95 → 최댓값

    int small[] = {-5, -3, -8};
    int small_size = std::size(small);
    std::cout << array_max(small, small_size) << std::endl;  // -3 → 전부 음수일 때 (max를 0으로 시작하면 틀림)
    std::cout << array_sum(small, small_size) << std::endl;  // -16 → 다른 배열에도 같은 함수를 쓸 수 있는지

    return 0;
}
int array_sum(int arr[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += arr[i];
    }
    return total;
}

double array_average(int arr[], int size) {
    return static_cast<double>(array_sum(arr, size)) / size;
}

int array_max(int arr[], int size) {
    int max_score = arr[0];
    for (int i = 0; i < size; i++) {
        if(max_score < arr[i]) {
            max_score = arr[i];
        }
    }
    return max_score;
}

