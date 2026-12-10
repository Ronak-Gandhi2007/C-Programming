// Enter Address(House No, Block, City, State) of 5 people.
#include <stdio.h>
struct Address {
    int house_no;
    int block;
    char city[100];
    char state[100];
};
void print_Address(struct Address s){
    printf("Address is %d %d %s %s\n", s.house_no, s.block, s.city, s.state); // While printing after city \n is added due to fgets()
}// To fix this just use scanf()
int main() {
    struct Address add[5];
    for (int i = 0; i < 5; i++){
        printf("Enter address information of person %d\n", i+1);
        scanf("%d", &add[i].house_no);
        scanf("%d", &add[i].block);
        getchar();
        fgets(add[i].city, 100, stdin);
        fgets(add[i].state, 100, stdin);
    }
    for (int i = 0; i < 5; i++){
        print_Address(add[i]);
    }
    
    
    return 0;
}