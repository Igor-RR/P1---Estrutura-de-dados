#include "leitor.c"

int main(){
    
    printf(" --- Estas são as regiões de Brasil e seus números correspondentes --- : \n\n"); 
    
    printf("1 - Sul \n");
    printf("2 - Sudeste \n");
    printf("3 - Centro-Oeste \n");
    printf("4 - Nordeste \n");
    printf("5 - Norte \n\n");

    printf("Digite um número: \n");

    int numero = ler_int();

    switch(numero){
        case 1:
            printf("\n--- Região Sul selecionada --- \n\n");    
            printf("O frete desta região é: R$5,00 \n");
            break;

        case 2:
            printf("\n--- Região Sudeste selecionada --- \n\n");    
            printf("O frete desta região é: R$5,00 \n");
            break;
        
        case 3:
            printf("\n--- Região Centro-Oeste selecionada --- \n\n");    
            printf("O frete desta região é: R$7,50 \n");
            break;
        
        case 4:
            printf("\n--- Região Nordeste selecionada --- \n\n");    
            printf("O frete desta região é: R$12,50 \n");
            break;
        
        case 5:
            printf("\n--- Região Norte selecionada --- \n\n");    
            printf("O frete desta região é: R$15,00 \n");
            break;

        default:
            printf("\n Região inválida, escolha direito! >:( \n");
    }
    
    return 0;
}