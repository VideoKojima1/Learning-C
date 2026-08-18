#include <stdio.h>

int main (void)
{

	float loan, interest, payment, m_interest;
	float month1, month2, month3;

	printf("Enter amount of loan: ");
	scanf("%f", &loan);
	printf("\nEnter interest rate: ");
	scanf("%f", &interest);
	printf("\nEnter monthly payment: ");
	scanf("%f", &payment);

	m_interest = 1 + ((interest/100) / 12);

	month1 = (loan * m_interest) - payment;
	month2 = (month1 * m_interest) - payment;
	month3 = (month2 * m_interest) - payment;	

	printf("\nBalance remaining after first payment: %.2f", month1);
	printf("\nBalance remaining after second payment: %.2f", month2);
	printf("\nBalance remaining after third payment: %.2f\n", month3);

	return 0;
}



