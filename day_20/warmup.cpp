#include <iostream>
#include <iterator>

int main() {
    int scores[5] = {};

    for (int i = 0; i < std::size(scores); i++) {
        std::cout << (i+1) << "번 점수: ";
        std::cin >> scores[i];

        while (scores[i] < 0 || scores[i] > 100) {
            std::cout << "0~100 사이로 다시 입력하세요:";
            std::cin >> scores[i];
            }
        }

    int pass_count = 0;
    int min_score = scores[0];
    
    std::cout << "점수: ";

    for (int i = 0; i < std::size(scores); i++) {
        std::cout << scores[i] << " ";
        if (scores[i] >= 60) {
            pass_count ++;
            }
        }
    std::cout << std::endl;

    std::cout << "합격(60점 이상) 개수: " << pass_count << "개" << std::endl;
        
    for (int score : scores) {
        if (score < min_score) {
            min_score = score;
            }
        }
    std::cout << "최저점: " << min_score << std::endl;

    return 0;
}