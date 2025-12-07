#include <stdio.h>

int climb_stairs(int n) {
    if (n == 1) return 1;
    if (n == 2) return 2;

    int a = 1;  
    int b = 2;  
    int c;
    int i;

    for (i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }

    return b;   
}

int main() {
    int n;
    scanf("%d", &n);

    printf("%d", climb_stairs(n));

    return 0;
}

