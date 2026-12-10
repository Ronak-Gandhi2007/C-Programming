// Create a structure to store vectors. Then make a function to return sum of two vectors
#include <stdio.h>
struct vectors{
    int x;
    int y;
};
void sum_of_vectors(struct vectors vector[], int n){
    int sum_x = 0, sum_y = 0;
    for (int i = 0; i < n; i++){
        sum_x += vector[i].x ; 
        sum_y += vector[i].y; 
    }
    printf("The sum of the vectors is %di + %dj", sum_x, sum_y);
}
void main() {
    struct vectors vector[2];
    for (int i = 0; i < 2; i++){
        printf("Enter x and y component of vector %d : ", i+1);
        scanf("%d %d", &vector[i].x, &vector[i].y);
    }
    sum_of_vectors(vector, 2);
}