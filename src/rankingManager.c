#include "game_structs.h"
#include <stdio.h>

void rankingManager(PLACAR *placar,PLACAR *playerPlacar, ESTADOS *s)
{
    int maiorRank;

    FILE *arq;

    arq = fopen("placar.bin","rb");

    if(arq == NULL)
    {
        printf("Nao foi possivel abrir o arquivo\n");
        printf("Criando, novo placar.bin!\n");

        arq = fopen("placar.bin", "wb");

        for(int i = 0; i < 10; i++)
        {
            strcpy(placar[i].nome, "Jucleia");
            placar[i].time = 10 + i;
            placar[i].tempo = 20.0 + i;
            placar[i].pontuacao = 1000.0 + i;
        }

        fwrite(placar, sizeof(PLACAR), 10, arq);
        fclose(arq);  
        
    }
    else //Fazer quicksort para reordenar o vetor
    {

        size_t lidos = fread(placar, sizeof(PLACAR),10,arq);
        fclose(arq);
        printf("Lidos = %d", lidos);

        s->flagSortTime = 1;
        
    }


    /*for(int j = 0; j < 10; j++)
    {
        if(s->highScore > placar[j].pontuacao)
        {
            maiorRank = j+1;
            for(int k = 0; k < 10; k++)
            {
                placar[j].pontuacao = s->highScore;
            }

        }
        else if( s->highScore == placar[j].pontuacao)
        {
            if(s->tempo < placar[j].tempo)
            {
                maiorRank = j+1;
            }
        }

    }*/

}