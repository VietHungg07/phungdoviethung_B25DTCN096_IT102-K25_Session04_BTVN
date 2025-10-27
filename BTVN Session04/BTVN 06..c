#include <stdio.h>
int main() {
	int Electric,NewElectric,OldElectric, Money ;
	printf("OldElectric(kWh): ");
	scanf ("%d",&OldElectric);
	printf ("NewElectric(kWh): ");
	scanf ("%d",&NewElectric);
    Electric = NewElectric - OldElectric;
    
    if ( Electric >= 0 && Electric < 50 ){
    	Money = Electric * 10000;
    } else if(Electric >= 50 && Electric < 100){
        Money = Electric * 15000;
    } else if(Electric >= 100 && Electric < 150){
    	Money = Electric * 20000;
    } else if( Electric >= 150 && Electric < 200){
		Money = Electric * 25000;
	} else (200 <= Electric);{
		Money = Electric * 30000;
	}
	printf("so tien dien tieu thu trong thang cua ho gia dinh la (VND) %d\n ",Money);
	return 0;
}
    
