#include <stdio.h>

int main(void)
{   
    int n, i;
    int cmd, amount, prod, qty;


    int priceW = 20, priceJ = 30, priceS = 50;
    int stockW = 10, stockJ = 10, stockS = 10;

    int wallet = 0;
    int revenue = 0, unitsSold = 0;
    int successCount = 0, failCount = 0;

    int valid, price, stock;
    
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &cmd);

        switch (cmd) {

        case 1:
            scanf("%d", &amount);
            switch (amount) {
            case 10:
            case 20:
            case 50:
            case 100:
            case 200:
                wallet += amount;
                printf("MONEY ADDED\n");
                break;
            default:
                printf("INVALID AMOUNT\n");            }
            break;
