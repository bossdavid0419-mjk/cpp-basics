#include <iostream>
#include <iterator>

int main() {
    int scores[5] = {85, 92, 78, 95, 88};
    std::cout << "점수: ";
    
    for (int score : scores) {
        std::cout << score << " ";
    }
    std::cout << std::endl;

    int total = 0;
    for (int score : scores) {
        total += score;
    }
    std::cout << "합계: " << total << std::endl;

    double average = static_cast<double>(total) / std::size(scores);
    std::cout << "평균: " << average << std::endl;

    int max_score = scores[0];
    for (int score : scores) {
        if (score > max_score) {
            max_score = score;
        }
    }
    std::cout << "최댓값: " << max_score << std::endl;
    
    return 0;
}