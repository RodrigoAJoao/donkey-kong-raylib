#include "game_structs.h"
#include <stdio.h>


void troca(PLACAR array[], int i, int j)
{
    PLACAR temp;
    temp = array[i];
    array[i] = array[j];
    array[j] = temp;
}

int divide(PLACAR array[], int ini, int fim)
{
    PLACAR pivot = array[fim];
    int i,j;


    i = ini - 1;

    for(j = ini; j<=fim -1; j++)
    {
        if(array[j].time <= pivot.time)
        {
            i++;
            troca(array,i,j);
        }
    }

    troca(array, i+1,fim);

    return i + 1;
}

void QuickSort(PLACAR array[], int ini, int fim)
{
    int meio;
    if(ini < fim)
    {
        meio = divide(array,ini,fim);

        QuickSort(array,ini,meio-1);
        
        QuickSort(array,meio + 1,fim);

    }
    


}

void SortRanking(PLACAR *placar, PLACAR *playerPlacar, ESTADOS *s)
{

    PLACAR placarToSort[11];

    for(int i = 0; i < 11; i++)
    {
        if(i == 10)
        {
            placarToSort[i] = *playerPlacar;
        }
        else
        {
            placarToSort[i] = placar[i];
        }
    }


    QuickSort(placarToSort,0, 11-1);

    for(int i = 0; i < 11; i++)
    {
        placar[i] = placarToSort[i];
        printf(" placar[%d] = %s", i, placar[i].nome);
    }
}


