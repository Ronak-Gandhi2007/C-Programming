#include <stdio.h>
int main() {
	int num, cnt;
	printf("Enter the number : ");
	scanf("%d", &num);
	for(int i = 2; i<=num; i++) {
		cnt = 0;
		if(num%i == 0){
			for (int j = 1; j<=i; j++) {
				if (i%j == 0) {
					cnt+=1;
				}
			}
			if (cnt == 2) {
				printf("%d \n", i);
			}
			else {
				continue;
			}
		}
	}
	return 0;
}
