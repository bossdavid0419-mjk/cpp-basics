#include <iostream>

int main() {
    int a = 10;
    int b = 20;
    double d = 3.5;
    std::cout << "a 값: " << a << ", 주소: " << &a << ", 크기: " << sizeof(a) << std::endl;
    std::cout << "b 값: " << b << ", 주소: " << &b << ", 크기: " << sizeof(b) << std::endl;
    std::cout << "d 값: " << d << ", 주소: " << &d << ", 크기: " << sizeof(d) << std::endl;
    int arr[3] = {1,2,3};
    for(int i = 0; i < 3; i++) {
        std::cout << "arr[" << i << "] 값: " << arr[i] << ", 주소: " << &arr[i] << std::endl;
    }
    return 0;
}