#include <stdio.h>
int main (){
	int a,b,c;
	    printf ("nhap canh a cua tam giac:");
	    scanf ("%d",&a);
		printf ("nhap canh b cua tam giac:");
		scanf ("%d",&b);
	    printf ("nhap canh c cua tam giac:");
	    scanf ("%d",&c);
	  if (a+b>c && a+c>b && b+c>a){
	    printf ("3 canh vua nhap la 3 canh tam giac\n");
	  }else{
	   printf ("3 canh vua nhap khong phai 3 canh tam giac\n");
	   }
	   return 0;
	   }
