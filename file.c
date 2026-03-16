#include <stdio.h>

int main() {
	int a;
	int b;
	int proizvod;
	printf("Unesi prvi broj: %d", a);
	scanf("%d", &a);

	printf("Unesi drugi broj: %d", b);
	scanf("%d", &b);

	proizvod = a*b;
	printf("Proizvod ova dva broja: %d", &proizvod);
	return 0;
}
