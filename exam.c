#include <stdio.h>
struct Item {
int weight;
int value;
float ratio;
};
float knapsack(struct Item items[], int n, int capacity); 
{
for (int i = 0; i < n; i++) 
{
items[i].ratio = (float)items[i].value / items[i].weight;
}
for (int i = 0; i < n - 1; i++) {
for (int j = 0; j < n - i - 1; j++) {
if (items[j].ratio < items[j + 1].ratio) {
struct Item temp = items[j];
items[j] = items[j + 1];
items[j + 1] = temp;
}
}
};
float totalValue = 0.0;
int remainingCapacity = capacity:
for (int i = 0; i < n; i++) {
if (items[i].weight <= remainingCapacity) {
totalValue += items[i].value;
remainingCapacity -= items[i].weight;  
} 
else {
totalValue += items[i].value * ((float)remainingCapacity / items[i].weight);
break;
}
}
return totalValue;
}
int main() {
int n, capacity;
printf("Enter the number of items: ");
scanf("%d", &n);
printf("Enter the capacity of the knapsack: ");
scanf("%d", &capacity);
struct Item items[n];
for (int i = 0; i < n; i++) {
printf("Enter value and weight for item %d: ", i + 1);
scanf("%d %d", &items[i].value, &items[i].weight);
}
 return 0;
}
