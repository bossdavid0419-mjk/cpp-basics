# Day 18 - C++ 시작: 컴파일, 자료형, 입출력

## 컴파일
- Python: 한 줄씩 읽으면서 바로 실행 / C++: 전체를 실행 파일로 먼저 바꾼 뒤 실행
- 코드를 고칠 때마다: 저장 → 컴파일 → 실행
- 컴파일 에러가 나면 실행 파일이 새로 안 만들어진다 → 예전 파일이 실행됨

```bash
clang++ -std=c++17 -Wall day_18/hello.cpp -o day_18/hello.out
./day_18/hello.out
```
- -std=c++17: C++17 기준 / -Wall: 경고 모두 보기 / -o: 실행 파일 이름
- 에러 메시지 hello.cpp:6:13 → 6번째 줄 13번째 칸

## Python과 다른 기본 문법
| Python | C++ |
|---|---|
| import | #include <...> |
| 파일 전체 실행 | int main() { ... } 안부터 실행 |
| 들여쓰기로 블록 | 중괄호 { } |
| 줄 끝 없음 | 세미콜론 ; |
| print() | std::cout << ... << std::endl; |
| input() | std::cin >> 변수; |
| # 주석 | // 주석 |

## 자료형
| C++ | 예 | 주의 |
|---|---|---|
| int | int age = 23; | 소수를 넣으면 소수점이 버려짐 |
| double | double height = 172.8; | |
| bool | bool is_student = true; | 출력하면 1/0 → std::boolalpha를 먼저 |
| char | char grade = 'A'; | 작은따옴표 |
| std::string | std::string name = "민재"; | #include <string>, 큰따옴표 |

- 값이 아니라 변수의 자료형이 계산 방식을 정한다.
- 정수끼리 나누면 몫만 남는다. (7 / 2 = 3) 한쪽을 double로 하면 3.5
- std::string은 그냥 선언해도 ""로 시작, int·double·bool·char는 직접 값을 넣는다.

## 조용한 버그 (C++은 멈추지 않고 틀린 값으로 계속 실행)
- 값을 안 넣은 변수 → 쓰레기 값
- 숫자 칸에 글자 입력 → 0으로 계속 실행 → std::cin.fail()로 확인

```cpp
std::cin >> birth_year;
if (std::cin.fail()) {
    std::cout << "숫자를 입력해 주세요." << std::endl;
    return 1;
}
```
- return 0: 정상 종료 / return 1: 문제가 있어서 종료

## 헷갈렸던 것
- VS Code 빌드 버튼은 컴파일만 하고 실행은 안 한다.
- 터미널 위치를 확인 안 해서 파일이 홈 폴더에 생김 → 명령 전에 pwd
- rm은 휴지통 없이 바로 지운다 → 자주 git commit
- 안내 문구에는 endl을 빼고, 결과 출력에는 endl을 붙인다. (없으면 zsh가 % 표시)
- 프롬프트(%)가 보이면 프로그램은 끝난 것 → 그때 입력하면 터미널 명령어로 들어감