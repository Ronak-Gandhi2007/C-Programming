#include <stdio.h>

// *,/,%  -------->  +,-  ----------> =
// For same precedence, use associativity rule ------> LEFT TO RIGHT

int main(int argc, char const *argv[])
{
    int a;
    a = 4 + 9 * 10;
    printf("%d \n", a);

    int b = 4*3/6*2;
    printf("%d \n", b);

    // Relational operators ------> ==, >, >=, <, <=, !=
    printf("%d\n", 4==3); // GIVES 0 MEANS FALSE
    printf("%d \n", 4==4); // GIVES 1 MEANS TRUE

    // Logical operators ---------> &&-AND, ||-OR, !-NOT
    printf("%d \n", !(3==4 && 7==7));

    //Assignment operators ------------> =, +=, -=, *=, /=, %=
    int c=1;
    int d=4;
    // c += d;  // c = c+d
    // c -= d; // c = c-d
    // c *= d; // c = c*d
    // d /= c; // d = d/c
    // d %= c; // d = d%c
    printf("%d", d);
    return 0;
}
// PRIORITY                   OPERATOR 
//    1.                         !
//    2.                       *,/,%
//    3.                        +,-
//    4.                     <,<=,>,>=
//    5.                       ==,!=
//    6.                         &&
//    7.                         ||
//    8.                         =
