#include<stdio.h>
int power(int base, int index){
    int ans = 1;
    for(int i = 1; i<=index; i++) ans *= base;
    return ans;
}
int decimal_to_binary(int decimal){
    int binary = 0;
    for (int i = 0; decimal!=0 ; i++){
        binary += (decimal%2)*(power(10,i));
        decimal /= 2;
    }
    return binary;
}
int decimal_to_octal(int decimal){
    int octal = 0;
    for (int i = 0; decimal!=0 ; i++){
        octal += (decimal%8)*(power(10,i));
        decimal /= 8;
    }
    return octal;
}
int binary_to_decimal(int binary){
    int decimal = 0;
    for (int i = 0; binary!= 0; i++){
        decimal += (binary%10)*(power(2,i));
        binary = binary/10;
    }
    return decimal;
}
int octal_to_decimal(int octal){
    int decimal = 0;
    for (int i = 0; octal!= 0; i++){
        decimal += (octal%10)*(power(8,i));
        octal = octal/10;
    }
    return decimal;
}
int main(){
    char ans = 'Y';
    while(ans == 'Y' || ans == 'y'){
        int choice, decimal, binary, octal, hexadecimal;
        printf("1. Decimal to Binary\n2. Decimal to Octal\n3. Decimal to Hexadecimal\n4. Binary to Decimal\n5. Binary to Octal\n6. Binary to Hexadecimal\n7. Octal to Decimal\n8. Octal to Binary\n9. Octal to Hexadecimal\n10. Hexadecimal to Decimal\n11. Hexadeicmal to Binary\n12. Hexadecimal to Octal\nEnter your choice : ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                printf("Enter the decimal number : ");
                scanf("%d", &decimal);
                printf("The binary form of the number is %d\n", decimal_to_binary(decimal));
                break;
            case 2:
                printf("Enter the decimal number : ");
                scanf("%d", &decimal);
                printf("The octal form of the number is %d\n", decimal_to_octal(decimal));

                break;
            case 3:
                break;
            case 4:
                printf("Enter the binary number : ");
                scanf("%d", &binary);
                printf("The decimal form of the number is %d\n", binary_to_decimal(binary));
                break;
            case 5:
                printf("Enter the binary number : ");
                scanf("%d", &binary);
                printf("The octal form of the number is %d\n", decimal_to_octal(binary_to_decimal(binary)));
                break;
            case 6:
                break;
            case 7:
                printf("Enter the octal number : ");
                scanf("%d", &octal);
                printf("The decimal form of the number is %d\n", octal_to_decimal(octal));
                break;
            case 8:
                printf("Enter the octal number : ");
                scanf("%d", &octal);
                printf("The binary form of the number is %d\n", decimal_to_binary(octal_to_decimal(octal)));
                break;
            case 9:
                break;
            case 10:
                break;
            case 11:
                break;
            case 12:
                break;
            default: printf("Enter valid input\n");
        }
        printf("Do you want to calculate again (Y/N) : ");
        scanf(" %c", &ans);
    }
    return 0;
}