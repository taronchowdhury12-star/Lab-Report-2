#include <stdio.h>

int checkBalance(int bal, int amt) {
    return bal >= amt;
}

int validateWithdrawal(int amt) {
    return (amt > 0 && amt % 500 == 0);
}

int withdrawMoney(int bal, int amt) {
    return bal - amt;
}

void displayTransaction(int status, int withdrawn, int rem) {
    printf("\n");
    if (status == 1) {
        printf("Transaction Status : Successful\n");
        printf("Amount Withdrawn   : Tk %d\n", withdrawn);
        printf("Remaining Balance  : Tk %d\n", rem);
    } else if (status == 2) {
        printf("Transaction Status : Failed (Insufficient Balance)\n");
        printf("Remaining Balance  : Tk %d\n", rem);
    } else {
        printf("Transaction Status : Failed (Invalid Amount)\n");
        printf("Remaining Balance  : Tk %d\n", rem);
    }
}

int main(void) {
    int balance, withdrawal;

    printf("Enter account balance: ");
    scanf("%d", &balance);

    printf("Enter withdrawal amount: ");
    scanf("%d", &withdrawal);

    if (!validateWithdrawal(withdrawal)) {
        displayTransaction(0, 0, balance);
    } else if (!checkBalance(balance, withdrawal)) {
        displayTransaction(2, 0, balance);
    } else {
        int rem = withdrawMoney(balance, withdrawal);
        displayTransaction(1, withdrawal, rem);
    }

    return 0;
}
