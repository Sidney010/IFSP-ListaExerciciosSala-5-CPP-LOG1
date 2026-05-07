/****************************************************************************
* Autor: 				Sidney Campos Aragão								*
* Data:		06/05/2026														*
* Versão:	1.0																*
* Objetivo:		 Ler 5 elementos em uma matriz A tipo vetor e colocar os	*
*				 elementos desta matriz em ordem alfabética. Montar uma 	*
*				 rotina de pesquisa, para pesquisar os nomes armazenados	*
*				 nesta matriz.												*
*																			*
****************************************************************************/

#include <stdio.h>
#include <string.h>

int main(){

    // Variáveis
    char nomes[5][50];
    char pesquisa[50];
    char temp[50];

    int i, x, fim, encontrou;

    // Coletando dados
    printf("Digite 5 nomes:\n");

    for(i = 0; i < 5; ++i) {

        printf("Nome %i: ", i + 1);

        fflush(stdin);
        gets(nomes[i]);
    }

    // Ordenação alfabética
    for(i = 0; i < 4; ++i){

        for(x = 0; x < 4 - i; ++x){
			
			//strcmp = compara strings
            if(strcmp(nomes[x], nomes[x + 1]) > 0){
				
				// strcpy = copia a palavra e joga em outra variavel string
                strcpy(temp, nomes[x]);
                strcpy(nomes[x], nomes[x + 1]);
                strcpy(nomes[x + 1], temp);

            }
        }
    }


    // Impressão na tela
    printf("\nNomes em ordem alfabetica:\n");

    for(i = 0; i < 5; ++i) {
        printf("%s\n", nomes[i]);
    }

    // Rotina de pesquisa
    while(1){

        printf("\nDigite um nome para pesquisar: ");

        fflush(stdin);
        gets(pesquisa);

        encontrou = 0;

        for(i = 0; i < 5; ++i) {

            if(strcmp(nomes[i], pesquisa) == 0) {

                encontrou = 1;
                break;

            }
        }

        // Resultado da pesquisa
        if(encontrou) {
            printf("Nome encontrado na posicao %i.\n", i);
        }
        else {
            printf("Nome nao encontrado.\n");
        }

        printf("\nDigite 0 para encerrar: ");
        scanf("%d", &fim);

        if(fim == 0) {
            break;
        }
    }

}
	

