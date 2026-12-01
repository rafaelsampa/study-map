// #include <stdio.h>
// #include <string.h>
// #define TAM 4

// typedef struct cidade{
//     char nome[10];
//     float salario;
//     int idade;
//     char sexo;
//     int filhos;
// }cid;



// void exibir(cid vet[]){
//     for(int i = 0; i < TAM; i++){
//         printf("\n\nHabitante %d\n", i+1);
//         printf("Nome: %s\n", vet[i].nome);
//         printf("Salario: %f\n", vet[i].salario);
//         printf("Idade: %d", vet[i].idade);
//         printf("Sexo: %s\n",vet[i].sexo);
//         printf("Filhos: %d\n", vet[i].filhos);
//     }
// }
// void preencher(cid vet[]){
//     for(int i = 0; i < TAM; i++){
//         printf("\n\nHabitante %d\n", i+1);
//         printf("\nNome: ");
//         fgets(vet[i].nome, 10, stdin); fflush(stdin);
//         printf("\nSalario: " );
//         scanf(" %f", &vet[i].salario);
//         printf("\nIdade: " );
//         scanf(" %d", vet[i].idade);
//         printf("\nSexo: ");
//         scanf(" %c", &vet[i].sexo);
//         printf("\nFilhos: ");
//         scanf(" %d", &vet[i].filhos);
//     }

// }
// int radar(cid vet[]){
//     for(int i = 0; i < TAM; i++){
//         vet[i].sexo
//     }
// }


// int main () {

//     cid hab[TAM];

//     preencher(hab);
//     radar(hab);
//     exibir(hab);

//     puts("\n\n\nFIM");
//     return 0;
// }