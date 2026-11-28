#include <stdio.h>
 
int main() {
    
    int tempox, presentin, presentintin;
    scanf("%d %d %d", &tempox, &presentin, &presentintin);
    
    if(tempox >= presentin + presentintin)
        printf("Farei hoje!\n");
    
    else
        printf("Deixa para amanha!\n");
    
    return 0;
}
