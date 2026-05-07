#include "BuyTicketTime.h"

int min(int a, int b){
    if(a<b){
        return a;
    }
    else{
        return b;
    }
}

int timeRequiredToBuy(int* tickets, int ticketsSize, int k) {
    //tip: 第k人甚麼時候結束
    int x = tickets[k]; // k總共要買幾張 = k總共會輪到 x 次

    int sum = 0; // 總花費時間

    // 判斷i 在 k 前面還後面
    for(int i = 0; i < ticketsSize; i++){
        if(i<=k){  // i在k前面，最多可買x次
            sum += min(tickets[i], x);
        }
        else{                           
            sum += min(tickets[i], x-1);    // i在k後面，最多可買(x-1)次
                                            // (x-1) 代表k結束前i能買幾次
        }
    }

    return sum;
}


