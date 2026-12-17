#ifndef VALIANTENGINE_GLOBALS_H
#define VALIANTENGINE_GLOBALS_H

#include "headers.h"

#define NUM_FRAMES_PER_LINE     4
#define ENEMIES                 8


typedef struct Player {
    int hp;
    int energy;
    int score;
    int level;
    bool attacking;
} Player;

typedef struct Enemy {
    Vector3 enemyStartPos;
    Vector3 enemyBoxPos;
    BoundingBox enemyBounds;
    bool active;
} Enemy;

// Sounds:
extern Sound fxSlash;
extern Sound fxBegin;
extern Sound fxDeath;
extern Music music;

// Variables:
extern int currentFrame;
extern int framesCounter;
extern bool gameOver;
extern bool deathSound;

// Structs:
extern Player player;
extern Enemy arr_enemy[ENEMIES];
extern Texture2D hud;
extern Texture2D wall;
extern Texture2D sword;
extern Texture2D crosshair;
extern Model wallModel;
extern Vector2 swordPosition;
extern Rectangle frameRec;
extern Camera camera;

// Gameplay functions:
void initGame(int buildDirConfig);
void drawGame(void);
void updateGame(void);

// Initializers:
Player initPlayer(void);

// Animations and gameplay logic:
void animateSword(void);
void sprint(Player* p, Camera* cam);
void attack(Player* p, Sound* sound);
void takeDamage(void);

#endif //VALIANTENGINE_GLOBALS_H
