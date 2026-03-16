#include <stdio.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL, "Ukrainian");
	
	float mz = 2;
	float r  ;
	float h ;
	printf("Ведiть радiус");
	scanf_s("%f", &r);
	printf("Ведiть висоту");
	scanf_s("%f", &h);
	float pi = 3.1415;
	float S;
	float V;
	S = (mz * pi * r * h);
	V = (pi * r * r * h);
	printf("Площа бiчної поверхнi цилiндра = %.2f\n",S);
	printf("Обєм цилiндра = %.2f\n", V);
}
