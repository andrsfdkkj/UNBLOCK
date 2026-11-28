#include <stdio.h>

int main()
{   
    int huguinho, zezinho, luisinho;
    scanf("%d %d %d", &huguinho, &zezinho, &luisinho);
    
    // Testando se o Huguinho é o bb do meio
    
    if(huguinho < zezinho && huguinho > luisinho){
        
        printf("huguinho\n");
        
    }
    else if(huguinho > zezinho && huguinho < luisinho){
        
        printf("huguinho\n");
        
    }
    
    // Testando se o Zezinho é o bb do meio
    
    else if(zezinho < huguinho && zezinho > luisinho){
        
        printf("zezinho\n");
        
    }
    else if(zezinho > huguinho && zezinho < luisinho){
        
        printf("zezinho\n");
        
    }
    
    // Testando se o Luisinho é o bb do meio
    
    else if(luisinho < huguinho && luisinho > zezinho){
        
        printf("luisinho\n");
        
    }
    else if(luisinho > huguinho && luisinho < zezinho){
        
        printf("luisinho\n");
        
    }
    
    return 0;
}

