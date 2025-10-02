#include <stdio.h>

int main(){
    int notas[5]; //declara um array de 5 posiçoes para armazenar as notas
    int i ;       //variavel de controle para o loop(repetiçoes)

    //entrda do usuario
    printf("Digite 5 notas:\n");

    for (i=0; i <5; i++){
        scanf("%d",&notas[i]); // le uma nota e armazena na posiçao i do array
    }

// exibiçao
printf("\n Notas digitadas:\n");

for (i =0; i < 5; i++){
    printf("%d\n", notas[i]); // imprime a nota da posiçao i
}

    return 0;
}