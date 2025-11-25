#include "leitor.c"

int main(){

    printf("Digite um mês(Em formato númerico):  \n");

    int mes = ler_int();

    switch(mes){
        case 1:
        case 2:
        case 12:
            printf("A estação do ano é Verão \n");
            break;
        case 3:
        case 4:
        case 5:
            printf("A estação do ano é Outono \n");
            break;
        case 6:
        case 7:
        case 8:
            printf("A estação do ano é Inverno \n");
            break;
        case 9:
        case 10:
        case 11:
            printf("A estação do ano é Primavera \n");
            break;
        
        default:
            printf("Digite um mês válido! \n");     
    }
    
    return 0;
}