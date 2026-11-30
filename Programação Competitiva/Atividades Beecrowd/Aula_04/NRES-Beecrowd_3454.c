
#include <stdio.h>

int main(){
    char a, b, c;
    int x, o;

    scanf(" %c%c%c", &a, &b, &c);

    x = (a == 'X') + (b == 'X') + (c == 'X');
    o = (a == 'O') + (b == 'O') + (c == 'O');

    if(x < o || x > o + 1){
        printf("?\n");
    }
    else if(a == 'X' && b == 'X'){
        if(x != o + 1){
            printf("?\n");
        }
        else{
            printf("Alice\n");
        }
    }
    else if(b == 'X' && c == 'X'){
        if(x != o + 1){
            printf("?\n");
        }
        else{
            printf("Alice\n");
        }
    }
    else if(a == 'O' && b == 'O'){
        if(x != o){
            printf("?\n");
        }
        else{
            printf("Bob\n");
        }
    }
    else if(b == 'O' && c == 'O'){
        if(x != o){
            printf("?\n");
        }
        else{
            printf("Bob\n");
        }
    }
    else if(x + o == 3){
        printf("*\n");
    }
    else{
        printf("?\n");
    }

    return 0;}

