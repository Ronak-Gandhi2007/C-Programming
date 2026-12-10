#include <stdio.h>
int main() {
	int num, cnt;
	printf("Enter the number : ");
	scanf("%d", &num);
	for(int i = 2; i<=num; i++) {
		cnt = 0;
		if(num%i == 0){
			printf("%d \n", i);
			break;
		}
	}
	return 0;
}
