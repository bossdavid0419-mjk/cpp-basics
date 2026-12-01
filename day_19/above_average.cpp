// 1. 점수를 한 줄로 출력한다.
// 2. for로 점수를 하나씩 더해 합계를 구한다.
//    - 평균 = 합계 / std::size(scores) (소수가 나오게 double로)
//    - 평균을 출력한다.
// 3. for로 점수를 하나씩 평균과 비교한다.
//    - 평균보다 높으면 그 점수를 출력하고, 개수를 1 늘린다.
// 4. 개수를 출력한다.

#include <iostream>
#include <iterator>

int main() {
    int scores[] = {85, 92, 78, 95, 88, 60, 73};
    std::cout << "점수: ";

    for (int score : scores) {
        std::cout << score << " ";
    }
    std::cout << std::endl;

    double total = 0;
    for (int score : scores) {
        total += score;
    }

    double average = total / std::size(scores);
    std::cout << "평균: " << average << std::endl;

    int above_average_count = 0;
    std::cout << "평균보다 높은 점수: ";

    for(int score : scores) {
        if(score > average) {
            std::cout << score << " ";
            above_average_count++;
        }
    }
    std::cout << std::endl;
    std::cout << "개수: " << above_average_count << "개" << std::endl;

    return 0;
}