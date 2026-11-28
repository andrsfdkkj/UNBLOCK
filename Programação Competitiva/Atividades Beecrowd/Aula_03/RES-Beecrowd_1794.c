#include <stdio.h>
 
int main() {
 
    int roupa, la, lb, sa, sb;
    scanf("%d %d %d %d %d", &roupa, &la, &lb, &sa, &sb);
    
    if(roupa >= la && roupa <= lb ){
        
        if(roupa >= sa && roupa <= sb ){
            
            printf("possivel\n");
            
        }
        else{printf("impossivel\n");}
    }
    else{printf("impossivel\n");}
 
    return 0;
}

//tomelhes
