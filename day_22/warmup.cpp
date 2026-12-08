#include <iostream>

void bad_swap(int a, int b);
void swap_values(int* a, int* b);

int main() {
    int x = 3;
    int y = 7;

    bad_swap(x, y);
    std::cout << "bad_swap 후: x = " << x <<  ", y = " <<  y << std::endl;

    swap_values(&x, &y);
    std::cout << "swap 후: x = " << x << ", y = " << y << std::endl;

    swap_values(&x, &y);
    std::cout << "한 번 더 swap 후: x = " << x << ", y = " << y << std::endl;

    int s[2] = {90,40};
    swap_values(&s[0], &s[1]);
    std::cout << "배열 칸 swap 후: " << s[0] << " " << s[1] << std::endl;

    return 0;
}

void bad_swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}


void swap_values(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}