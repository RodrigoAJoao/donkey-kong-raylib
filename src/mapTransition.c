#include "playerMovement.h"
#include "raylib.h"
#include "map.h"
#include "stdio.h"
#include "renderMapa.h"
#include <math.h>
#include "mapTransition.h"
#include <string.h>
#include "initPos.h"
#include "game_structs.h"

void mapTransition(PLAYER *p, MAP *mapa, ENEMY *e, SCORE *s)
{
    s->highScore += 1500;
    strcpy(mapa->local,"maps/mapa2.txt");
    mapa->enemyCounter = 0;
    memset(mapa->matriz, ' ', sizeof(mapa->matriz));
    map(mapa);
    initPos(mapa,p,e);
}