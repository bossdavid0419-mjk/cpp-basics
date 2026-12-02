#include <iostream>
#include <iterator>

int read_score(int number);
void read_scores(int arr[], int size);
void print_scores(int arr[], int size);
int count_pass(int arr[], int size, int pass_line);
int array_min(int arr[], int size);
void change_int(int n);
void change_array(int arr[]);

int main() {
    int scores[5] = {};
    int size = std::size(scores);

    read_scores(scores, size);
    print_scores(scores, size);
    std::cout << "합격(60점 이상): " << count_pass(scores, size, 60) << "명" << std::endl;
    std::cout << "최저점: " << array_min(scores, size) << std::endl;

    // 실험
    int number = 5;
    change_int(number);
    std::cout << "int: " << number << std::endl;

    int arr[3] = {5, 5, 5};
    change_array(arr);
    std::cout << "배열: " << arr[0] << std::endl;

    return 0;
}

int read_score(int number) {
    int score = 0;
    std::cout << number << "번 점수: ";
    std::cin >> score;
    while (score < 0 || score > 100) {
        std::cout << "0~100 사이로 다시 입력하세요: ";
        std::cin >> score;
    }
    return score;
}

void read_scores(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = read_score(i + 1);
    }
}

void print_scores(int arr[], int size) {
    std::cout << "점수: ";
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int count_pass(int arr[], int size, int pass_line) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] >= pass_line) {
            count++;
        }
    }
    return count;
}

int array_min(int arr[], int size) {
    int min_score = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min_score) {
            min_score = arr[i];
        }
    }
    return min_score;
}

void change_int(int n) {
    n = 100;
}

void change_array(int arr[]) {
    arr[0] = 100;
}