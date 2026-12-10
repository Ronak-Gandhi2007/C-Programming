#include<stdio.h>
#include<string.h>
int main(){
    int decimal, top = -1;
    char hexadecimal[50];
    printf("Enter the decimal number : ");
    scanf("%d", &decimal);
    while(decimal!=0){
        if(decimal%16 >=10 && decimal%16 <=15) hexadecimal[++top] = (char) (decimal%16 + 55);
        else hexadecimal[++top] = (char) (decimal%16 + 48);
        decimal /= 16;
    }
    for(int i = 0; i<top/2; i++){
        hexadecimal[i] = hexadecimal[i] + hexadecimal[top-i];
        hexadecimal[top-i] = hexadecimal[i] - hexadecimal[top-i];
        hexadecimal[i] = hexadecimal[i] - hexadecimal[top-i];
    }
    for(int i = 0; i<=top; i++) printf("%c", hexadecimal);
    return 0;
}