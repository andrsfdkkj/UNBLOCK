
#include <stdio.h>

void ordenar(double *a, double *b, double *c){
    double aux;

    if(*a < *b){
        aux = *a; *a = *b; *b = aux;
    }
    if(*a < *c){
        aux = *a; *a = *c; *c = aux;
    }
    if(*b < *c){
        aux = *b; *b = *c; *c = aux;
    }
}

void verificarTrimangulo(double a, double b, double c){

    if(a >= b+c){
        printf("NAO FORMA TRIANGULO\n");
    }
    else{
        if(a*a == b*b + c*c){
            printf("TRIANGULO RETANGULO\n");
        }
        else if(a*a > b*b + c*c){
            printf("TRIANGULO OBTUSANGULO\n");
        }
        else if(a*a < b*b + c*c){
            printf("TRIANGULO ACUTANGULO\n");
        }

        if(a == b && b == c){
            printf("TRIANGULO EQUILATERO\n");
        }
        else if(a == b || a == c || b == c){
            printf("TRIANGULO ISOSCELES\n");
        }
    }
}

int main(){

    double a, b, c;

    scanf("%lf %lf %lf", &a, &b, &c);

    ordenar(&a, &b, &c);
    verificarTrimangulo(a, b, c);

    return 0;
}

