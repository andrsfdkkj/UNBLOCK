#include <stdio.h>
 
int main() {
    
    int tuff;
    scanf("%d", &tuff);

    if(tuff == 0){
        printf("E\n");
    }
    else if(tuff >= 1 && tuff <= 35){
        printf("D\n");    
    }
    else if(tuff <= 60){
        printf("C\n");
    }
    else if(tuff <= 85){
        printf("B\n");
    }
    else if(tuff <= 100){
        printf("A\n");
    }
    
    return 0;
}

