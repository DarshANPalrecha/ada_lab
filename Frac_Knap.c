#include <stdio.h>

typedef struct {
    int weight;
    int profit;
    float ratio;
} Item;

int main() {
    int n, capacity;

    printf("Enter number of items: ");
    scanf("%d", &n);

    Item items[n];

    for(int i = 0; i < n; i++) {
        scanf("%d %d",
              &items[i].weight,
              &items[i].profit);

        items[i].ratio =
            (float)items[i].profit /
            items[i].weight;
    }

    printf("Enter capacity: ");
    scanf("%d", &capacity);

    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {

            if(items[i].ratio < items[j].ratio) {
                Item temp = items[i];
                items[i] = items[j];
                items[j] = temp;
            }
        }
    }

    float totalProfit = 0;

    for(int i = 0; i < n; i++) {

        if(capacity >= items[i].weight) {
            capacity -= items[i].weight;
            totalProfit += items[i].profit;
        }
        else {
            totalProfit +=
                items[i].ratio * capacity;
            break;
        }
    }

    printf("Maximum Profit = %.2f\n", totalProfit);

    return 0;
}