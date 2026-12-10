#include <stdio.h>

int main() {
    int age = 22;
    int *ptr = &age;
    int _age = 21000;
    int *_ptr = &_age;
    int _age_ = 21000;
    int *_ptr_ = &_age_;
    printf("%u, %u, Difference is %u \n", ptr, _ptr, ptr - _ptr);
    printf("%u, %u, Difference is %u \n",ptr, _ptr_,ptr - _ptr_);
    _ptr = &age;
    printf("Comparison = %u \n", ptr == _ptr);
    return 0;
}