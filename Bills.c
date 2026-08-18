#include <stdio.h>

int main(void)
{
	int dollars; 
	int twenties, tens, fives, ones;

	printf("Please enter the U.S. dollar amount for bill breakdown: ");
	scanf("%d", &dollars);

	twenties = dollars / 20;
	tens = (dollars - (twenties * 20)) / 10;
	fives = (dollars - ((twenties * 20) + ( tens * 10))) / 5;
	ones = (dollars - ((twenties * 20) + (tens * 10) + (fives * 5))) / 1;

	printf("Original dollar amount: %d\n", dollars);
	printf("$20 bills: %d\n", twenties);
	printf("$10 bills: %d\n", tens);
	printf("$5 bills: %d\n", fives);
	printf("$1 bills: %d\n", ones);

	return 0;
}



