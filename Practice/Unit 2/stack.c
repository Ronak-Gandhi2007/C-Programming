#include <stdio.h>
#define MAX 4
int stack[MAX];
int top = -1;
void push(int data)
{
    if (top == MAX - 1)
    {
        printf("Stack Overflow!!!\n");
        return;
    }
    else
    {
        top++;
        stack[top] = data;
    }
}
void pop()
{
    if (top == -1)
    {
        printf("Stack Underflow!!\n");
        return;
    }
    top--;
    // printf("%d\n", stack[top+1]);
}
//PEEK
void display()
{
    if (top == -1)
        printf("Stack empty\n");
    else
    {
        for (int i = 0; i <= top; i++)
            printf("%d ", stack[i]);
        printf("\n");
    }
}
int main()
{
    push(23);
    push(25);
    display();
    pop();
    display();
    pop();
    display();
    pop();
    display();
    push(55);
    push(55);
    push(55);
    push(55);
    push(55);
    display();
    return 0;
}