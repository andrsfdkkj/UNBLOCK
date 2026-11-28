#include <stdio.h>
 
int main() {
    // Cremilda é a mãe, e os outros são os filhos: A, B e o mais velho.
    int cremilda, estacio, sacripantas, epaminondas;
    scanf("%d %d %d", &cremilda, &estacio, &sacripantas);
    
    epaminondas = cremilda -  (estacio + sacripantas);

    if(epaminondas > sacripantas && epaminondas > estacio){
        
        printf("%d\n", epaminondas);
        
    }
    
    else if(sacripantas > epaminondas && sacripantas > estacio){
        
        printf("%d\n", sacripantas);
    }
    
    else if(estacio > sacripantas && estacio > epaminondas ){
        
        printf("%d\n", estacio);
    }
 
    return 0;
}
