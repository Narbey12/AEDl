#include <stdio.h>
#include <string.h>
#define MAX 50

    
struct participante{
    float busto;
    float cintura;
    float quadril;
    float altura;
    char nome;
};
    struct participante pessoas[MAX];
    int total_pessoas = 0;
    
    void cadastrar_com_medidas(){
    if (total_pessoas < MAX){
    
    printf("\n --- CADASTRO DA PESSOA E MEDIDAS ---\n");
    
 
    
    printf("\nDigite o tamanho do busto (cm): ");
    scanf("%f", &pessoas[total_pessoas].busto;)
    
    printf("\nDigite o tamanho da cintura  (cm): ");
    scanf("%f", &pessoas[total_pessoas].cintura);
    
    printf("\nDigite o tamanho do quadril (cm): ");
    scanf("%f", &pessoas[total_pessoas].quadril);
    
    printf("Digite sua Altura (cm):  ");
    scanf("%f", &pessoas[total_pessoas].altura);
    total_pessoas++;
    printf("\nDados e medidas salvo com sucesso!\n");
    
        
    }else{
        printf("Limite de pessoas atingidas!\n")
    }
}

 void listar_medidas(){
     printf("\n --- TABELA DE MEDIDAS CADASTRADAS. ---\n");
     if (total_alunos == 0){
         printf("Nenhum dado encontrado\n");
     } else{
         for(int i = 0; i < total_alunos; i++){
             printf("\nAluno: %s", alunos[i].nome);
             printf("\n > Busto: %.2f | Cintura: %.2f | Quadril: %.2f | Altura: %.2f\n",
                pessoas[i].busto, pessoas[i].cintura, pessoas[i].quadril, pessoas[i].altura); 
            printf("------------------------------------")
         }
     }
 }
 void guia_primeiro_passos(){
     int passo;
     printf("\n --- GUIA PARA INICIANTES NA COSTURA ---\n");
     printf("1. Materias basicos\n");
     printf("2. Como passar a linha na agulha\n");
     printf("3. Dicas sobre tecidos\n")
     scanf("%d", &passo);
     
     switch(passo){
         case 1: 
         printf("\n [DICA] Voce vai precisar de: Fita metrica, tesoura de tecido")
     }
 }
 
   
    
    return 0;

