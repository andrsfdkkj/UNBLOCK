#include <stdio.h>

int venceu(char a, char b, char c, char p) {
    if ((a == p && b == p) || (b == p && c == p)) {
        return 1;
    }
    return 0;
}

int contar(char a, char b, char c, char p) {
    return (a == p) + (b == p) + (c == p);
}

int jogar(char a, char b, char c, char x, char y, char z, char p) {
    if (a == x && b == y && c == z) {
        return 1;
    }

    if (venceu(a, b, c, 'X') || venceu(a, b, c, 'O')) {
        return 0;
    }

    char prox = (p == 'X') ? 'O' : 'X';

    if (a == '-' && x == p && jogar(p, b, c, x, y, z, prox)) {
        return 1;
    }
    if (b == '-' && y == p && jogar(a, p, c, x, y, z, prox)) {
        return 1;
    }
    if (c == '-' && z == p && jogar(a, b, p, x, y, z, prox)) {
        return 1;
    }

    return 0;
}

void resultado(char a, char b, char c) {
    int x = contar(a, b, c, 'X');
    int o = contar(a, b, c, 'O');

    if (!jogar('-', '-', '-', a, b, c, 'X')) {
        printf("?\n");
    } else if (venceu(a, b, c, 'X')) {
        printf("Alice\n");
    } else if (venceu(a, b, c, 'O')) {
        printf("Bob\n");
    } else if (x + o == 3) {
        printf("*\n");
    } else {
        printf("?\n");
    }
}

int main() {
    char a, b, c;

    scanf(" %c%c%c", &a, &b, &c);
    resultado(a, b, c);

    return 0;
}


