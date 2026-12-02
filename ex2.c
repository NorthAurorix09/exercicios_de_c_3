
#include <stdio.h>
#include <stdbool.h>

int eh_primo(int n) {
	int i;
	
	for (i = 2; i < n; ++i) {
		if (n % i == 0) {
			return 0;
		}
	}
	return 1;
	
}

int todos_os_primos(int max) {
	
	int j, a;
	
	for (j = 2; j <= max; ++j) {
		
		a = eh_primo(j);
		if (a == 1) {
			printf("%d ", j);
		}
	}
	
}

void main() {
	todos_os_primos(200);
}
