#include <iostream>
#include <iterator>

int read_score(int number);

int main() {
    int scores[5] = {};

    for (int i = 0; i < std::size(scores); i++) {
        scores[i] = read_score(i + 1);            // 함수가 돌려준 올바른 점수를 배열에 넣기 (번호는 1부터)
    }

    std::cout << "점수: ";
    for (int score : scores) {
        std::cout << score << " ";                // 입력한 점수가 배열에 잘 들어갔는지
    }
    std::cout << std::endl;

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