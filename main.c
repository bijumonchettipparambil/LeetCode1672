#include <stdio.h>
#include <stdlib.h>

int maximumWealth(int** accounts, const int accountsSize, const int* accountsColSize) {

    int max_wealth = 0;
    int customer_number = 0;

    for (int i = 0; i < accountsSize; i++)
    {
        int current_wealth = 0;
        for (int j = 0; j < *accountsColSize; j++)
        {
            current_wealth += accounts[i][j];
        }
        if (current_wealth > max_wealth)
        {
            max_wealth = current_wealth;
            customer_number = i + 1;
        }
    }
    printf("Customer#%d, having %d has maximum wealth.\n", customer_number, max_wealth);
    return max_wealth;
}
int main(void) {

    const int accountsSize = 3;
    const int accountsColSize = 3;

    // Allocate memory for row pointers
    int** accounts = malloc(accountsSize * sizeof(int *));
    if (accounts == NULL) {
        perror("main: malloc failed.");
        return 1;
    }

    // Allocate memory for each row
    for (int i = 0; i < accountsColSize; i++) {
        accounts[i] = malloc(accountsColSize * sizeof(int));
        if (accounts[i] == NULL) {
            perror("main: malloc failed");
            free(accounts);
            return 1;
        }
    }

    for (int i = 0; i < accountsSize; i++) {
        for (int j = 0; j < accountsColSize; j++) {
            accounts[i][j] = i * accountsColSize + j;
        }
    }

    (void)maximumWealth(accounts, accountsSize, &accountsColSize);

    free(accounts);

    return 0;
}
