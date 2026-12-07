# Day 20 - std::string, 함수

## std::string
```cpp
#include <string>
std::string name = "minjae";
std::string empty;             // 아무것도 안 넣으면 "" (빈 문자열). int처럼 쓰레기 값이 없음
```
| 하려는 일 | 쓰는 법 | 예 (name = "minjae") |
|---|---|---|
| 길이 | name.length() | 6 |
| 한 글자 | name[0] | 'm' (번호는 0부터, 배열과 같음) |
| 잘라내기 | name.substr(시작, 개수) | name.substr(0, 3) → "min" |
| 찾기 | name.find("jae") | 3 (찾은 시작 번호) |
| 못 찾았을 때 | name.find("x") == std::string::npos | npos = "없음" 표시 |
| 이어 붙이기 | name + "님" | "minjae님" |

- substr의 두 번째 숫자는 끝 번호가 아니라 **개수**다. (Python의 name[0:3]과 다름)
  - name.substr(3) 처럼 개수를 안 쓰면 끝까지
- find의 결과는 int가 아니라 std::size_t(0 이상만 담는 정수)에 담는다.
  - int에 담으면 npos와 비교가 꼬일 수 있다.
  ```cpp
  std::size_t pos = name.find("jae");
  if (pos == std::string::npos) { ... }   // 못 찾음
  ```
- ⚠️ 한글은 한 글자가 3바이트 → "민재".length()는 2가 아니라 6. 한글을 substr로 자르면 글자가 깨질 수 있다.

## 함수
```cpp
int square(int n) {      // 돌려줄 자료형  이름(매개변수 자료형 이름)
    return n * n;
}
```
- Python의 def와 달리 **돌려줄 자료형**과 **매개변수 자료형**을 꼭 적는다.
- 매개변수가 여러 개면 하나씩 자료형을 적는다: int add(int a, int b) (int a, b ❌)

### 선언과 정의
```cpp
int square(int n);          // 선언: "이런 함수가 있다" (끝에 세미콜론, 몸통 없음)

int main() {
    std::cout << square(5);  // 선언이 위에 있어서 부를 수 있음
}

int square(int n) {          // 정의: 실제 몸통
    return n * n;
}
```
- C++은 위에서 아래로 읽는다. main에서 부르는 함수가 main보다 아래에 있으면 위에 선언이 있어야 한다.
- 선언과 정의의 첫 줄(자료형·이름·매개변수)은 똑같아야 한다.
- 선언만 있고 정의가 없는 함수를 부르면 → 링크 에러(undefined reference). 부르지 않으면 에러는 안 나지만 쓸모없는 줄이니 지운다.
- ❌ 함수 정의를 main 안에 쓰면 안 된다. 함수끼리는 나란히 쓴다.

### 함수 안에서 다른 함수 부르기
```cpp
int read_score(int number) { ... return score; }   // 점수 1개 입력받기

void read_scores(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = read_score(i + 1);                 // 1개짜리 함수를 반복해서 부름
    }
}
```
- 작은 함수(한 가지 일)를 먼저 만들고, 큰 함수가 그걸 불러서 쓴다.
- read_score를 고치면 그걸 부르는 모든 곳이 같이 고쳐진다.

### 변수의 범위(scope)
- 함수 안에서 만든 변수는 그 함수 안에서만 산다. main의 scores를 다른 함수가 그냥 쓸 수 없다 → 매개변수로 넘긴다.
- 다른 함수에 같은 이름(score, i)이 있어도 서로 다른 변수다.

## 배열을 함수에 넘기기
```cpp
int count_pass(int arr[], int size, int pass_line);   // 선언
count_pass(scores, size, 60);                         // 부를 때는 [] 없이 이름만
```
- 배열을 넘기면 배열 전체가 복사되는 게 아니라 **첫 칸의 위치(주소)만** 넘어간다.
  - 그래서 함수 안에서는 크기를 모른다 → std::size(arr) 안 됨 → size를 따로 넘긴다.
  - 그래서 함수 안에서 arr[i]를 바꾸면 **원본 배열이 바뀐다.**
- int 같은 일반 변수는 값이 **복사**되어 넘어간다 → 함수 안에서 바꿔도 원본은 그대로.

### 실험: int vs 배열
```cpp
void change_int(int n) { n = 100; }
void change_array(int arr[]) { arr[0] = 100; }

int x = 5;
int nums[3] = {5, 6, 7};
change_int(x);        // x는 여전히 5   (복사본만 바뀜)
change_array(nums);   // nums[0]은 100  (위치를 받아서 원본을 바꿈)
```
- 왜 이렇게 다른지는 Day 21 포인터에서 이어서.

## 오늘 만든 프로그램
| 파일 | 내용 |
|---|---|
| warmup.cpp | Day 19 점수 문제 다시 풀기 (함수 없이) |
| string.cpp | 이메일 검사: @ 찾기, 아이디 잘라내기, 학교 메일 확인 |
| functions.cpp | square·average·is_even·print_line (int·double·bool·void) |
| array_functions.cpp | array_sum·array_average·array_max, 함수 안에서 array_sum 부르기 |
| read_score.cpp | 0~100이 아니면 다시 묻는 함수 |
| score_program.cpp | read_scores·print_scores·count_pass·array_min을 합친 점수 프로그램 |

## 헷갈렸던 것
- 함수 정의를 main 안에 넣음 → 함수끼리는 나란히 쓴다.
- 최솟값 함수에서 > 를 씀 → 최솟값은 "더 작으면 바꾸기"(<).
- return0 → return 0 (띄어쓰기)
- 최댓값·최솟값은 0이 아니라 arr[0]에서 시작 → 전부 음수인 배열 {-5, -3, -8}도 맞게 나옴.

## void (자세히)

### 뜻
- void = '비어 있음'. 돌려주는 값이 없는 함수라는 표시
- 함수는 두 종류
  - 계산해서 알려주는 함수: 결과를 return → int, double, bool, std::string ...
  - 일만 하는 함수: 출력하기, 배열 채우기처럼 일을 하고 끝남 → void
- 비유: int 함수 = 자판기(결과물을 손에 받음) / void 함수 = 전등 스위치(일은 일어나지만 받는 건 없음)

### 언제 void를 쓰나
- 함수를 부른 쪽이 결과 값을 받아서 쓸 필요가 있는가?
  - 예 → 돌려줄 자료형 (int, double, bool ...)
  - 아니요 → void

| 함수 | 부른 쪽이 받을 값 | 자료형 |
|---|---|---|
| square(5) | 25를 받아서 출력·계산에 씀 | int |
| is_even(4) | true/false를 받아서 if에 씀 | bool |
| print_line(10) | 없음. 화면에 출력만 | void |
| print_receipt("노트", 12000) | 없음. 화면에 출력만 | void |
| read_scores(scores, size) | 없음. 배열을 직접 채움 (배열은 원본이 바뀜) | void |

### Python과 비교
- Python: return이 없는 함수는 자동으로 None을 돌려준다. (Day 14에서 본 것)
- C++: return이 없는 함수는 처음부터 void라고 적어 둔다.
  - 그래서 C++은 "이 함수가 값을 돌려주는지"를 첫 줄만 보고 알 수 있다.

### void 함수의 return
- 값 없이 return;만 쓰면 그 자리에서 함수가 끝난다. (Python의 return과 같음)
```cpp
void print_score(int score) {
    if (score < 0) {
        std::cout << "잘못된 점수" << std::endl;
        return;                          // 여기서 끝냄 (값 없음)
    }
    std::cout << "점수: " << score << std::endl;
}
```
- 맨 끝까지 가면 자동으로 끝나서, 마지막 return;은 안 써도 된다.

### 하면 안 되는 것
```cpp
void hello() { return 5; }               // ❌ void인데 값을 돌려줌 → 컴파일 에러
std::cout << print_line(10);             // ❌ 돌려받을 값이 없는데 출력하려 함 → 컴파일 에러
int x = print_line(10);                  // ❌ 받을 값이 없는데 변수에 담으려 함 → 컴파일 에러
int square(int n) { n * n; }             // ❌ void가 아닌데 return이 없음 → -Wall 경고, 쓰레기 값
```
- void 함수는 부르기만 한다: print_line(10);

### main()은 왜 void가 아닐까
- main()은 int를 돌려준다. return 0(정상 종료) / return 1(문제가 있어서 종료)
- 이 값은 프로그램을 실행한 쪽(터미널, 운영체제)이 받는다. 그래서 void main()은 쓰지 않는다.