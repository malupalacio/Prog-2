#ifndef CHARACTERS_H
#define CHARACTERS_H

#include <allegro5/allegro5.h>
#include <allegro5/allegro_font.h>
#include <allegro5/allegro_ttf.h>
#include <allegro5/allegro_image.h>
#include <allegro5/allegro_primitives.h>
#include <stdio.h>
#include <stdbool.h>

#define SPEED 2.5           // Velocidade de movimento do personagem
#define SCALE_FACTOR 2.3    // Fator de escala para redimensionar o sprite
#define ANIMATION_SPEED 0.4 // Velocidade da animação em segundos

typedef enum { // enumeração para os estados do personagem
    PARADO_DIREITA,
    PARADO_ESQUERDA,
    ANDANDO_DIREITA,
    ANDANDO_ESQUERDA,
    SOCO_DIREITA,
    SOCO_ESQUERDA,
    CHUTE_DIREITA,
    CHUTE_ESQUERDA,
    PULO,
    ABAIXA,
    ESPECIAL,
    DEFESA,
    FATAL,
} Estadopersonagem;

typedef struct {
    float x, y;             // posição do personagem
    float width, height;    // tamanho do personagem
    ALLEGRO_BITMAP *sprite; // imagem do personagem
    int vida;               // vida do personagem
    int poder;              // poder especial do personagem
} Character;

typedef struct { // area de colisão
    float x, y; 
    float width, height;
} BoundingBox;

// personagem
extern bool toggle_parado;
extern bool toggle_esquerda;
extern bool toggle_direita;
extern bool toggle_pulo;

extern bool toggle_parado2;
extern bool toggle_esquerda2;
extern bool toggle_direita2;
extern bool toggle_pulo2;

// função para verificar colisão entre duas areas
bool check_collision(BoundingBox a, BoundingBox b);

// inicializa um personagem com as coordenadas x, y, largura, altura e sprite especificados
Character init_character(float x, float y, float width, float height, ALLEGRO_BITMAP *sprite, int vida_inicial);

// função para fazer fazer as areas de colisão em box
BoundingBox init_bounding_box(float x, float y, float width, float height);

// função para as areas de ataque e colisão dos personagens para cada estado
void update_bounding_boxes(Character *character, BoundingBox *attack_box, BoundingBox *hit_box, Estadopersonagem estado);

// função para desenhar a barra de vida
void draw_health_bar(float x, float y, int vida_atual, int vida_maxima, ALLEGRO_COLOR color, float bar_width);

// função para desenhar a barra de poder especial
void draw_special_bar(float x, float y, int poder_atual, int poder_maximo, ALLEGRO_COLOR color, float bar_width);

// função para corrigir a posição dos personagens se suas áreas de colisão se sobrepõem
void correct_position(Character *character1, Character *character2, BoundingBox *hit_box1, BoundingBox *hit_box2);

// função para alternar entre duas imagens de personagens
void character_state_animation(int estado, int estado2);

#endif // CHARACTERS_H