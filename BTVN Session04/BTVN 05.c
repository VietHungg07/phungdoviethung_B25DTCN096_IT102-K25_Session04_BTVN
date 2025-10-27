#include <Stdio.h>
int main() {
	int number_1,number_2,number_3;
	printf ("nhap number_1: ");
	scanf ("%d",&number_1);
	printf ("nhap number_2: ");
	scanf ("%d",&number_2);
	printf ("nhap number_3: ");
	scanf ("%d",&number_3);
	if ( number_3>number_1 && number_3<number_2){
		printf ("so thu 3 nam giua so thu 1 va so thu 2\n");
	}else{
		printf ("so thu 3 khong nam giua so thu 1 va so thu 2\n");
	}
	return 0;

	
}
