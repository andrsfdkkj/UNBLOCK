#include <stdio.h>
 
int main() {
 
    int anaconda, beirute, cannibalcorpse;
    scanf("%d %d %d", &anaconda, &beirute, &cannibalcorpse);
    
    if(anaconda == beirute || anaconda == cannibalcorpse || beirute == cannibalcorpse){
        
        printf("S\n");
        
    }
    
    else if( anaconda + beirute == cannibalcorpse || beirute + cannibalcorpse == anaconda || anaconda + cannibalcorpse == beirute){
        
        printf("S\n");
        
    }
    
    else{printf("N\n");}
 
    return 0;
}
