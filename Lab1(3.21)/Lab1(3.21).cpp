#include <stdio.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL, "Ukrainian");
	float mz = 2;
	float r = 3;
	float h = 10;
	float pi = 3.1415;
	float S;
	float V;
	S = (mz * pi * r * h);
	V = (pi * r * r * h);
	printf("Площа бічної поверхні циліндра = %.2f\n",S);
	printf("Обєм циліндра = %.2f\n", V);
}