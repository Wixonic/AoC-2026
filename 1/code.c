#include <stdlib.h>
#include <stdio.h>

int main() {
	FILE* file = fopen("./input.txt", "r");

	int* tab = malloc(1000 * sizeof(int));
	for (int i = 0; i < 1000; ++i) tab[i] = 0;

	int n = 0;
	while (fscanf(file, "%i\n", &n) != -1) {
		tab[n]++;
	}

	int a = -1;
	int b = -1;
	int c = -1;

	for (int i = 0; i < 1000; ++i) {
		if (tab[i] > 0) {
			if (a == -1 || tab[i] < tab[a]) {
				c = b;
				b = a;
				a = i;
			} else if (b == -1 || tab[i] < tab[b]) {
				c = b;
				b = i;
			} else if (c == -1 || tab[i] < tab[c]) {
				c = i;
			}
		}
	}

	printf("Les trois étiquettes les moins fréquentes sont:\n");
	printf("%d: %d occurences\n", a, tab[a]);
	printf("%d: %d occurences\n", b, tab[b]);
	printf("%d: %d occurences\n", c, tab[c]);
	printf("%d\n", a * b * c);
}