
#include <stdio.h>

int main()
{
	int a;
	int b;
	int c;
	
	//b^2-4*a*c
	//jezeli delta >0 x1 pr x2
	//jezeli delta =0 x0
	//jezeli delta <0 brak
	
    printf("Podaj a: ");
    scanf("%d", &a);

    printf("Podaj b: ");
    scanf("%d", &b);

    printf("Podaj c: ");
    scanf("%d", &c);

	int delta=b*b-4*a*c;
	if(delta>0) {
		printf("dwa miejsca zerowe %d tyle wynosi delta\n",delta);
		int x1=(-b)+delta/2*a;
		int x2=(-b)-delta/2*a;
		printf("miejsca zerowe wyszło %d i %d \n",x1,x2);
	}
	if(delta==0) {
		printf("jedna delta %d tyle wynosi delta\n", delta);
		int x0=(-b)/2*a;
		printf("jedno miejsce zerowe wyszło %d \n",x0);
	}
	if(delta<0) {
		printf("brak delty %d koniec obliczenń\n",delta);
		
	}
	
	
	return 0;
}

