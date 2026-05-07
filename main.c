#include "BuyTicketTime.h"

int main(){
    //int tickets[] = {2,3,2};
    //int k = 2;
    int tickets[] = {5,1,1,1};
    int k = 0;
    int Size = sizeof(tickets) / sizeof(tickets[0]); 
    int result = timeRequiredToBuy(tickets, Size, k);

    printf("Total = %d\n" , result);

    return 0;
}