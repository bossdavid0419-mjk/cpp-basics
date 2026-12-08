# Day 22 - 참조자, 2주차 정리

## 참조자 int& (다른 이름 붙이기)
```cpp
int score = 85;
int& ref = score;   // ref는 score의 다른 이름 (새 변수가 아님)
ref = 100;          // score가 100
```
- &score와 &ref는 같은 주소 → 같은 사물함에 이름표를 하나 더 붙인 것
- 규칙 1: 만들 때 누구의 이름인지 꼭 정해야 한다
  - int& r; → 에러: declaration of reference variable 'r' requires an initializer
  - 이유: 참조자 뒤에는 항상 진짜 변수가 있다고 믿을 수 있게 (쓰레기 주소·nullptr 걱정이 없음)
- 규칙 2: 한 번 정하면 다른 변수로 못 바꾼다
  - ref = other; → "ref가 other를 가리키게"가 아니라 "score에 other의 값을 넣어라"
  - 그 뒤 other를 바꿔도 score는 그대로 (ref와 other는 연결 안 됨)

### = 이 바꾸는 것
| 줄 | 바뀌는 것 | score (원래 100) |
|---|---|---|
| ref = other; (참조자) | score의 값 | 50 |
| *p = other; (포인터, * 있음) | p가 가리키는 곳(score)의 값 | 50 |
| p = &other; (포인터, * 없음) | p에 적힌 주소만 (이제 other를 가리킴) | 100 그대로 |
- 포인터는 가리키는 곳을 바꿀 수 있지만 참조자는 못 바꾼다

### &도 자리마다 뜻이 다르다
| 자리 | 예 | 뜻 |
|---|---|---|
| 자료형 옆 (만들 때) | int& ref = score; | ref는 참조자 |
| 변수 앞 (쓸 때) | &score | score의 주소 |

## 포인터 vs 참조자
| | 포인터 int* p = &score; | 참조자 int& ref = score; |
|---|---|---|
| 무엇인가 | 주소를 담은 별도 변수 | 같은 변수의 다른 이름 |
| 만들 때 | &score | score 그대로 |
| 값 읽기·바꾸기 | *p = 100; | ref = 100; |
| 처음에 안 정하기 | int* p = nullptr; 가능 | 불가능 (에러) |
| 다른 변수로 바꾸기 | p = &other; 가능 | 불가능 |

## 함수에 참조자 넘기기
| | 값 | 포인터 | 참조자 |
|---|---|---|---|
| 만들 때 | void f(int n) | void f(int* p) | void f(int& r) |
| 함수 안 | n = 100; | *p = 100; | r = 100; |
| 부를 때 | f(x); | f(&x); | f(x); |
| 원본 | 안 바뀜 | 바뀜 | 바뀜 |
```cpp
void swap_values(int* a, int* b) { int temp = *a; *a = *b; *b = temp; }   // swap_values(&x, &y);
void swap_ref(int& a, int& b)    { int temp = a;  a = b;   b = temp;  }   // swap_ref(x, y);
```
- swap_ref는 bad_swap에서 int → int&만 바꾼 모양. bad_swap의 a, b는 복사본, swap_ref의 a, b는 다른 이름
- 참조자: 함수 안이 간단하다 / 포인터: 부르는 줄(&x)에서 원본이 바뀔 수 있다는 티가 난다
- 참조자 매개변수는 부르는 줄이 값 넘기기와 똑같이 생김 → 함수 첫 줄을 확인하는 습관
- 참조자에는 이름 있는 변수만: swap_ref(x, 7) → 에러 (7은 사물함이 없음)
- swap에는 temp가 필요(맞바꾸면 한 값이 사라짐), 보너스 더하기에는 필요 없음(score += bonus는 자기 값을 읽고 더해서 다시 넣음)
- 점수 하나 가리키기: 배열 *(arr + i) / 포인터 *score / 참조자 score

## const 참조자
```cpp
void print_name(const std::string& name);   // 복사 없이 받고, 바꾸지는 못함
```
- 큰 데이터(string, 나중에 vector, ROS 2 센서 데이터)는 복사가 느림 → 참조자로 넘김
- const = 바꾸지 않겠다는 약속. 어기면 컴파일 에러
  - const int& n에 n = 1; → cannot assign to variable 'n' with const-qualified type 'const int &'
  - const std::string& name에 name += "님"; → no viable overloaded '+='

### 매개변수 고르는 법
| 하고 싶은 것 | 매개변수 |
|---|---|
| 작은 값(int, double)을 읽기만 | int n (값) |
| 원본을 바꾸기 | int& n (참조자) |
| 큰 데이터를 읽기만 | const std::string& s (const 참조자) |

### 값 여러 개 돌려주기
```cpp
void min_max(int arr[], int size, int& min_score, int& max_score);
min_max(scores, size, min_score, max_score);   // 함수가 두 변수를 채워 줌
```
- return은 값 하나만 → 받을 변수를 참조자로 넘겨서 채우게 한다

## 버그 찾기 (참조자 점수 프로그램)
- read_score(int number, int score) → int& score (선언·정의 2군데). 값 복사라 scores가 {} 그대로 0 0 0 0 0
- min_score = 0; → arr[0]. 점수는 모두 0 이상이라 0보다 작은 값이 없어서 최저점이 계속 0
- for (int i = 1; i <= size; i++) → i < size. 없는 arr[5]를 읽어서 최고점에 이상한 큰 수(32766)
  - i = 1부터 시작하는 건 괜찮다 (arr[0]을 이미 챔피언으로 정했으니까)
- const 참조자 name에 name += "님"; → const라서 바꿀 수 없음. 출력할 때 "님의 점수: "로 붙인다

## 오늘 만든 프로그램
| 파일 | 내용 |
|---|---|
| warmup.cpp | swap_values를 빈 파일에서 처음부터 짜기 |
| reference.cpp | 참조자로 값 읽고 바꾸기, ref = other 실험 |
| compare.cpp | swap·add_bonus를 포인터 버전과 참조자 버전으로 비교 |
| score_ref_bug.cpp | 참조자 점수 프로그램 버그 찾기 4개 |

## 헷갈렸던 것
- 원본이 바뀌었는지 확인할 때는 원본 이름으로 출력하기 (ref가 아니라 score, *hp가 아니라 height) — 두 번 나옴
- 계획에 쓴 출력이 코드에서 빠지지 않았는지 줄 단위로 맞춰 보기
- 계획은 쉬운 부분은 짧게, 핵심 부분은 자세히 (swap 3단계를 한국어로)

## 2주차 정리 (Day 18~22)
- 완성 기준: 포인터와 참조자의 차이를 코드로 보여 줄 수 있음 → compare.cpp ✅
- 배운 것: 컴파일·자료형·입출력 → 조건문·반복문·배열 → string·함수 → 포인터 → 참조자
- 좋아진 것: 계획을 한국어로 쓰고 순서대로 짜기, 전날 문제를 빈 파일에서 다시 짜기(Day 21·22 손풀기 통과)
- 다음에 챙길 것: 확인하고 싶은 값을 출력하기, return 0;, 에러가 가리키는 줄이 아니라 원인 찾기
