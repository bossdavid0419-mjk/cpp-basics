#include <iostream>
#include <iterator>
#include <string>

void read_score(int number, int& score);
void min_max(int arr[], int size, int& min_score, int& max_score);
void print_report(const std::string& name, int arr[], int size, int min_score, int max_score);

int main() {
    std::string name = "김민재";
    int scores[5] = {};
    int size = std::size(scores);

    for (int i = 0; i < size; i++) {
        read_score(i + 1, scores[i]);                 // 배열 칸 하나를 참조자로 넘겨서 채우는지
    }

    int min_score = 0;
    int max_score = 0;
    min_max(scores, size, min_score, max_score);      // 참조자 두 개로 값 두 개를 받아 오는지

    print_report(name, scores, size, min_score, max_score);   // const 참조자로 이름을 복사 없이 읽는지

    return 0;
}

void read_score(int number, int& score) {
    std::cout << number << "번 점수: ";
    std::cin >> score;
    while (score < 0 || score > 100) {
        std::cout << "0~100 사이로 다시 입력하세요: ";
        std::cin >> score;
    }
}

void min_max(int arr[], int size, int& min_score, int& max_score) {
    min_score = arr[0];
    max_score = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min_score) {
            min_score = arr[i];
        }
        if (arr[i] > max_score) {
            max_score = arr[i];
        }
    }
}

void print_report(const std::string& name, int arr[], int size, int min_score, int max_score) {
    std::cout << name << "님의 점수: ";
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    std::cout << "최저점: " << min_score << ", 최고점: " << max_score << std::endl;
}