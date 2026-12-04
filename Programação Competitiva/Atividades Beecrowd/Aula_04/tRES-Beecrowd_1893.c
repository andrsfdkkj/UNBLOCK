#include <stdio.h>

void Lua(int rezero, int mortician){

    int wowow;

    if(mortician <= 2){
        wowow = 1;
    }
    else if(mortician >= 97){
        wowow = 2;
    }
    else if(mortician > rezero){
        wowow = 3;
    }
    else{
        wowow = 4;
    }

    if(wowow == 1){
        printf("nova\n");
    }
    else if(wowow == 2){
        printf("cheia\n");
    }
    else if(wowow == 3){
        printf("crescente\n");
    }
    else{
        printf("minguante\n");}}

int main(){

    int rezero, mortician;
    scanf("%d %d", &rezero, &mortician);

    Lua(rezero, mortician);

    return 0;

