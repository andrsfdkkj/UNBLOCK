
#include <stdio.h>

int ordenar(int a, int b, int c){
    if(a > b){
        int r = a;
        a = b;
        b = r;
    }

    if(a > c){
        int r = a;
        a = c;
        c = r;
    }

    if(b > c){
        int r = b;
        b = c;
        c = r;
    }

    printf("%d\n%d\n%d\n", a, b, c);

    return 0;}

int main(){

    int a, b, c, x, y, z;
    scanf("%d %d %d", &a, &b, &c);

    x = a;
    y = b;
    z = c;

    ordenar(a, b, c);

    printf("\n%d\n%d\n%d\n", x, y, z);

    return 0;}
