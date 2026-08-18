#include <stdio.h>

int main(void)
{
	int GS1,group_id,pub_code,i_num,chkdig;
	
	
	
	printf("Enter ISBN: ");
	scanf("%d-%d-%d-%d-%d", &GS1, &group_id, &pub_code, &i_num, &chkdig);

	printf("\nGS1 prefix: %d", GS1);
	printf("\nGroup identifier: %d", group_id);
	printf("\nPublisher code: %d", pub_code);
	printf("\nItem Nubmer: %d", i_num);
	printf("\nCheck Digit: %d\n", chkdig);

	return 0;
}

