// Write a program to enter price of 3 items and print their final cost with GST
#include <stdio.h>
int main(){
    float final_price[3], price;
    for (int i = 0; i <= 2; i++){
        printf("Enter the cost of the item : ");
        scanf("%f", &price);
        final_price[i] = price + price*0.18;
    }
    printf("Final prices of the items are %f %f %f respectively", final_price[0], final_price[1], final_price[2]);
}