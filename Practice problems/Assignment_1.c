#include<stdio.h>
int main() {
	char name[40];
	int days, room_num;
	float room_cost;
	double bill;
	printf("Enter Customer Name : ");
	fgets(name, sizeof(name), stdin);
	printf("Enter the number of days stayed : ");
	scanf("%d", &days);
	printf("Select Room type : \n");
	printf("1. Standard -  Rs 1000/day \n");
	printf("2. Deluxe   -  Rs 2000/day \n");
	printf("3. Suite    -  Rs 35000/day \n");
	printf("Enter your choice(1-3) : ");
	scanf("%d", &room_num);
	printf("\n");
	printf("----- HOIEL BILL SUMMARY ----- \n");
	printf("Customer Name : %s", name);
	//puts(name);
	printf("Room Type : ");
	if (room_num == 1) {
		printf("Standard \n");
		room_cost = 1000;
	}
	else if (room_num == 2) {
		printf("Deluxe \n");
		room_cost = 2000;
	}
	else if (room_num == 3) {
		printf("Suite \n");
		room_cost = 3500;
	}
	else {
		printf("Please select a appropriate option");
	}
	printf("Days Stayed : %d \n", days);
	printf("Rate per day : Rs %f \n", room_cost);
	bill = days*room_cost;
	printf("Total Bill : Rs %lf \n", bill);
	printf("-------------------------------\n");
	printf("Thank you for staying with us\n");
	return 0;	
	
}
