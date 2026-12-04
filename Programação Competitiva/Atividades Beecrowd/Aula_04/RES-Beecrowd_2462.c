#include <stdio.h>

int converter(int h, int m){
    return h * 60 + m;
}

int ajustar(int valor){
    return (valor % 1440 + 1440) % 1440;
}

void resolver(int pa, int cb, int pb, int ca){

    int wow, wowow, wowowow;

    wowowow = 0;

    for(wow = 0; wow < 720; wow++){

        for(wowow = -11; wowow <= 12; wowow++){

            if(ajustar(pa + wow + wowow * 60) == cb &&
               ajustar(pb + wow - wowow * 60) == ca){

                printf("%d %d\n", wow, wowow);

                wowowow = 1;
                break;
           }
        }

        if(wowowow == 1){
            break;}
    }}

int main(){

    int h1, m1, h2, m2;
    int h3, m3, h4, m4;
    int pa, cb, pb, ca;
    scanf("%d:%d %d:%d %d:%d %d:%d",
    &h1, &m1, &h2, &m2, &h3, &m3, &h4, &m4);

    pa = converter(h1, m1);
    cb = converter(h2, m2);
    pb = converter(h3, m3);
    ca = converter(h4, m4);

    resolver(pa, cb, pb, ca);

    return 0;}

// vou tentar fazer a parte de função mais bonitinha no próximo 😔✌️
