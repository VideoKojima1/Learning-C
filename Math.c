#include <stdio.h>

int main(void)
{

        float x;
	float answer;

	
	printf("Please give the value of X for mathmatical polynomial: ");
	scanf("%f", &x);
	
	answer = (x*(x*(x*(x*(3.0f*x)+2.0f)-5.0f)-1.0f)+7.0f) - 6.0f;
	
	printf("\nThe answer to the polynomial is as follows: %.2f\n", answer);

	return 0; 
}

	
