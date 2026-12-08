# C++ 기초 복습

복학 준비하면서 C++ 기초를 다시 다지는 학습 기록입니다.
자율주행·ROS 2 개발을 목표로 하고 있습니다.

## 학습 기록

| Day | 주제 | 주요 내용 | 노트 | 코드 |
|:---:|---|---|:---:|:---:|
| 18 | C++ 시작 | 컴파일, 자료형, cin/cout, 입력 실패 처리 | [📝](./notes/day18.md) | [💻](./day_18) |
| 19 | 조건문·반복문·배열 | `if`/`else if`, `for`·범위 `for`, `while`, 배열, `std::size()`, `static_cast` | [📝](./notes/day19.md) | [💻](./day_19) |
| 20 | std::string·함수 | `find`, `substr`, 함수 선언·정의, `void`, 배열을 함수에 넘기기 | [📝](./notes/day20.md) | [💻](./day_20) |
| 21 | 포인터 | 주소 `&`, `int*`·`*`, 함수에 포인터 넘기기(`swap`), 배열과 포인터 `*(arr + i)` | [📝](./notes/day21.md) | [💻](./day_21) |
| 22 | 참조자·2주차 정리 | `int&`, 포인터 vs 참조자, 함수에 참조자 넘기기, `const` 참조자, 값 여러 개 돌려주기 | [📝](./notes/day22.md) | [💻](./day_22) |

## 컴파일과 실행

```bash
clang++ -std=c++17 -Wall day_18/hello.cpp -o day_18/hello.out
./day_18/hello.out
```

## 관련 저장소
- [python-basics](https://github.com/bossdavid0419-mjk/python-basics): Python 기초와 할 일 관리 프로그램