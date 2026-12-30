#include <stdio.h>

int main() {
    int prices[4];
    int choice = 1;
    int total = 0;
    int i;

    while (choice != 0) {
        total = 0;  // Reset total for each new batch of prices

        printf("\nEnter 4 prices:\n");
        for (i = 0; i < 4; i++) {
            printf("Item %d: ", i + 1);
            scanf("%d", &prices[i]);
            total += prices[i];
        }

        printf("\nSaved prices: ");
        for (i = 0; i < 4; i++) {
            printf("%d ", prices[i]);
        }

        printf("\nTotal cost: %d\n", total);

        printf("\nEnter 1 to enter prices again, or 0 to quit: ");
        scanf("%d", &choice);
    }

    printf("Program ended.\n");
    return 0;
}