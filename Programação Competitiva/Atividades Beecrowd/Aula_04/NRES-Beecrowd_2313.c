// Essa atividade também é da aula 03, mas agora é com função >;)


#include <stdio.h>

void verificar(long long a, long long b, long long c);
int retangulo(long long a, long long b, long long c);

int main(){

    long long a, b, c;
    scanf("%lld %lld %lld", &a, &b, &c);

    verificar(a, b, c);

    return 0;}

void verificar(long long a, long long b, long long c){

    if(a + b <= c || a + c <= b || b + c <= a){
        printf("Invalido\n");
    }
    else{

        if(a == b && b == c){
            printf("Valido-Equilatero\n");
        }
        else if(a == b || a == c || b == c){
            printf("Valido-Isoceles\n");
        }
        else{
            printf("Valido-Escaleno\n");
      }

        if(retangulo(a, b, c) == 1){
            printf("Retangulo: S\n");
        }
        else{
            printf("Retangulo: N\n");
        }
    }
}

int retangulo(long long a, long long b, long long c){

    if(a*a == b*b + c*c ||
       b*b == a*a + c*c ||
       c*c == a*a + b*b){
        return 1;
    }
    else{
        return 0;
  }
}

