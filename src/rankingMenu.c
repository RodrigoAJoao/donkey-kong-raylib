#include "raylib.h"
#include "game_structs.h"
#include <stdio.h>

void rankingMenu(PLACAR *placar)
{
    int i = 0, j = 0;
    Color rankColor;

    // FORMULA PARA O CENTRO DE TEXTO -> (LARGURA/2) - (16 * número de caracteres da palavra) + 9
    ClearBackground(BLACK);


    DrawText("LEADERBOARD",(LARGURA/2) - 185, 50,50,WHITE);
    DrawText("RANK",(LARGURA/8) - 73,150,40,WHITE);
    DrawText("NAME",((LARGURA/4) + (LARGURA/8)) - 73,150,40,WHITE);
    DrawText("TIME",(LARGURA/2) + ((LARGURA/8) - 73),150,40,WHITE);
    DrawText("SCORE",(((LARGURA/4) + (LARGURA/8)) - 73) + (LARGURA/2),150,40,WHITE);

    DrawLine(LARGURA/2,0,LARGURA/2,ALTURA,RED); //RETIRAR DEPOIS, SERVE PARA TRAÇAR UMA LINHA VERMELHA NO MEIO DA TELA PARA POSICIONAMENTO



    for( i = 0; i < 10; i++)
    {
        char strBuffer[20];

        snprintf(strBuffer,sizeof(strBuffer),"%d",i + 1);
        switch (i + 1)
        {
            case 1:
                rankColor = GOLD;
                break;
            case 2:
                rankColor = (Color){ 180, 180, 180, 255 };
                break;
            case 3:
                rankColor = (Color){ 167, 147, 119, 255 };
                break;
            default:
                rankColor = WHITE;
                break;
        }

        DrawText(strBuffer,((LARGURA/8) - 73) + (MeasureText("RANK",40)/2),200 + 50 *i,40,rankColor);
    
        DrawText(placar[i].nome,((LARGURA/4) + (LARGURA/8)) - 73,200 + 50*i,40,WHITE);


        snprintf(strBuffer,sizeof(strBuffer),"%d",placar[i].time);
        DrawText(strBuffer,(LARGURA/2) + ((LARGURA/8) - 73),200 + 50*i,40,WHITE);


        
        snprintf(strBuffer,sizeof(strBuffer),"%.2f",placar[i].pontuacao);
        DrawText(strBuffer,(((LARGURA/4) + (LARGURA/8)) - 73) + (LARGURA/2),200 + 50 * i,40,WHITE);
    }
    
   


}