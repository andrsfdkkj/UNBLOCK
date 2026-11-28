#include <stdio.h>

int main()
{   
    double salario, reajuste, novosalario;
    scanf("%lf", &salario);
     
    if(salario >= 0 && salario <= 400.00){
        
        reajuste = 0.15 * salario;
        novosalario = salario + reajuste;
        
        printf("Novo salario: %.2lf\nReajuste ganho: %.2lf\nEm percentual: 15 %\n", novosalario, reajuste);
    }
    else if(salario <= 800.00){
        
        reajuste = 0.12 * salario;
        novosalario = salario + reajuste;
        
        printf("Novo salario: %.2lf\nReajuste ganho: %.2lf\nEm percentual: 12 %\n", novosalario, reajuste);
    }
    else if(salario <= 1200.00){
        
        reajuste = 0.10 * salario;
        novosalario = salario + reajuste;
        
        printf("Novo salario: %.2lf\nReajuste ganho: %.2lf\nEm percentual: 10 %\n", novosalario, reajuste);
    } 
    else if(salario <= 2000.00){
    
        reajuste = 0.07 * salario;
        novosalario = salario + reajuste;
        
        printf("Novo salario: %.2lf\nReajuste ganho: %.2lf\nEm percentual: 7 %\n", novosalario, reajuste);
    }
    else{
    
        reajuste = 0.04 * salario;
        novosalario = salario + reajuste;
        
        printf("Novo salario: %.2lf\nReajuste ganho: %.2lf\nEm percentual: 4 %\n", novosalario, reajuste);
    }
    return 0;
}
