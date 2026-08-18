#include <stdio.h>

int main(void)
{

	int i_num;
	float price;
	int m, d, y;

	printf("Enter item number: ");
	scanf("%d", &i_num);
	printf("Enter unit price: ");
	scanf("%f", &price);
	printf("Enter purchase date (mm/dd/yyyy): ");
	scanf("%d/%d/%d", &m, &d, &y);

	printf("Item\t\tUnit\t\tPurchase\n");
	printf("\t\tPrice\t\tDate\n");
	printf("%d\t\t$%7.2f\t%.2d/%.2d/%d\n", i_num,price,m,d,y);

	return 0;
}


