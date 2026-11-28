#include <stdio.h>
int main(){
int m, pc, u;
char siq;

scanf("%d\n%d ", &m, &pc);
scanf("%c", &siq);
scanf(" %d", &u);



// adicao
if(siq == '+' ){
    
    if(pc + u > m){
        printf("OVERFLOW\n");}
        
    else{
        printf("OK\n");}}  
// multiplic
else if(siq == '*' ){
    if(pc * u > m){
        printf("OVERFLOW\n");} 
    else{
        printf("OK\n");}
    }
return 0;} 

// Fiquei 10 minutos preso nesse problema pq é NOJENTO. Eu esqueci um espaço no scanf e deu wrong answer (100%) ...
