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