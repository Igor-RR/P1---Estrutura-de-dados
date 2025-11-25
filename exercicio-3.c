#include "leitor.c"

int main(){

    int carne, acomp, bebida;

    printf("\n--- MENU - Carnes --- \n\n");

    printf("Opção - Tipo - Preço \n\n");
    printf("1 - Filé de frango - RS 15,00 \n");
    printf("2 - Bisteca suína - RS 15,00 \n");
    printf("3 - Carne de panela - RS 17,50 \n");
    printf("4 - Peixe empanado - RS 16,00 \n");
    printf("5 - Carne de soja - RS 18,00 \n\n");

    printf("Escolha uma carne: \n");

    carne = ler_int();

    printf("\n--- MENU - Acompanhamentos --- \n\n");

    printf("Opção - Acompanhamento - Preço \n\n");
    printf("1 - Arroz e feijão - RS 10,00 \n");
    printf("2 - Arroz e fritas - RS 11,00 \n");
    printf("3 - Macarrão alho e óleo - RS 12,00 \n");
    printf("4 - Macarrão à bolonhesa - RS 14,00 \n\n");

    printf("Escolha um acompanhamento: \n");

    acomp = ler_int();

    printf("\n--- MENU - Bebidas --- \n\n");

    printf("Opção - Bebida - Preço \n\n");
    printf("1 - Coca-Cola 200ml - RS 2,50 \n");
    printf("2 - Suco de laranja 200ml - RS 4,50 \n");
    printf("3 - Água mineral 350ml - RS 1,50 \n\n");

    printf("Escolha uma bebida: \n");

    bebida = ler_int();

    printf("\n\n --- Escolhas --- \n\n");

    float preco_carne, preco_acomp, preco_bebida;

    switch(carne){
        case 1:
            printf("Você escolheu Filé de frango \n");
            preco_carne = 15.00;
            break;
        case 2:
            printf("Você escolheu Bisteca suína \n");
            preco_carne = 15.00; 
            break;
        case 3:
            printf("Você escolheu Carne de panela \n");
            preco_carne = 17.50;
            break; 
        case 4:
            printf("Você escolheu Peixe empanado \n");
            preco_carne = 16.00;
            break;
        case 5:
            printf("Você escolheu Carne de soja \n");
            preco_carne = 18.00;
            break; 
        default:
            printf("Você não escolheu nenhuma carne! \n");
            preco_carne = 0;
            break;
    }

    switch(acomp){
        case 1:
            printf("Você escolheu Arroz e feijão \n");
            preco_acomp = 10.00;
            break; 
        case 2:
            printf("Você escolheu Arroz e fritas \n");
            preco_acomp = 11.00;
            break;
        case 3:
            printf("Você escolheu Macarrão alho e óleo \n");
            preco_acomp = 12.00;
            break; 
        case 4:
            printf("Você escolheu Macarrão à bolonhesa \n");
            preco_acomp = 14.00; 
            break;
        default:
            printf("Você não escolheu nenhuma acompanhamento! \n");
            preco_acomp = 0;
            break;
    }
    
    switch(bebida){
        case 1:
            printf("Você escolheu Coca-Cola 200 ml \n");
            preco_bebida = 2.50;
            break; 
        case 2:
            printf("Você escolheu Suco de Laranja 200ml \n");
            preco_bebida = 4.50;
            break; 
        case 3:
            printf("Você escolheu Água Mineral 350ml \n");
            preco_bebida = 1.50; 
            break;
        default:
            printf("Você não escolheu nenhuma bebida! \n");
            preco_bebida = 0;
            break;
    }

    float soma =  preco_bebida + preco_carne + preco_acomp;

    printf("Os gastos totais foram: R$%.2f\n",soma);
    printf("E então, pagamento no pix, crédito, débito ou dinheiro? ;) \n");
    return 0;
}