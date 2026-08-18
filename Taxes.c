#include <stdio.h>

#define TAX 0.05f

int main(void)
{
	float cost;
	float newcost;

	printf("Please enter the amount that you paid: ");
	scanf("%f", &cost);

	newcost = (cost * TAX) + cost;

	printf("\nThis is your total with tax included: %.2f\n", newcost);
	
	return 0;

}	


