#ifndef DISPLAY_H
#define DISPLAY_H

#include <allegro5/allegro5.h>
#include <allegro5/allegro_font.h>
#include <allegro5/allegro_ttf.h>
#include <allegro5/allegro_image.h>
#include <allegro5/allegro_primitives.h>
#include <stdio.h>

#define X_SCREEN 1300
#define Y_SCREEN 680

// imagens gerais
extern ALLEGRO_BITMAP *image;
extern ALLEGRO_BITMAP *image2;
extern ALLEGRO_BITMAP *image3;

// imagem seleção de personagens
extern ALLEGRO_BITMAP *perso1;
extern ALLEGRO_BITMAP *perso2;
extern ALLEGRO_BITMAP *perso3;
extern ALLEGRO_BITMAP *perso4;

// personagem 1
extern ALLEGRO_BITMAP *cara_parado1;
extern ALLEGRO_BITMAP *cara_parado2;
extern ALLEGRO_BITMAP *cara_parado3;
extern ALLEGRO_BITMAP *cara_parado4;
extern ALLEGRO_BITMAP *cara_direita;
extern ALLEGRO_BITMAP *cara_direita2;
extern ALLEGRO_BITMAP *cara_esquerda;
extern ALLEGRO_BITMAP *cara_esquerda2;
extern ALLEGRO_BITMAP *cara_soco_direita;
extern ALLEGRO_BITMAP *cara_soco_esquerda;
extern ALLEGRO_BITMAP *cara_chute_direita;
extern ALLEGRO_BITMAP *cara_chute_esquerda;
extern ALLEGRO_BITMAP *cara_pulo_esquerda;
extern ALLEGRO_BITMAP *cara_pulo_esquerda2;
extern ALLEGRO_BITMAP *cara_abaixa_esquerda;
extern ALLEGRO_BITMAP *cara_especial_direita;
extern ALLEGRO_BITMAP *cara_especial_esquerda;
extern ALLEGRO_BITMAP *cara_defesa_direita;
extern ALLEGRO_BITMAP *cara_defesa_esquerda;
extern ALLEGRO_BITMAP *cara_fatal_direita;
extern ALLEGRO_BITMAP *cara_fatal_esquerda;

// personagem 2
extern ALLEGRO_BITMAP *cara2_parado1;
extern ALLEGRO_BITMAP *cara2_parado2;
extern ALLEGRO_BITMAP *cara2_parado3;
extern ALLEGRO_BITMAP *cara2_parado4;
extern ALLEGRO_BITMAP *cara2_direita;
extern ALLEGRO_BITMAP *cara2_direita2;
extern ALLEGRO_BITMAP *cara2_esquerda;
extern ALLEGRO_BITMAP *cara2_esquerda2;
extern ALLEGRO_BITMAP *cara2_soco_esquerda;
extern ALLEGRO_BITMAP *cara2_soco_direita;
extern ALLEGRO_BITMAP *cara2_pulo_direita;
extern ALLEGRO_BITMAP *cara2_pulo_direita2;
extern ALLEGRO_BITMAP *cara2_chute_direita;
extern ALLEGRO_BITMAP *cara2_chute_esquerda;
extern ALLEGRO_BITMAP *cara2_abaixa_direita;
extern ALLEGRO_BITMAP *cara2_especial_direita;
extern ALLEGRO_BITMAP *cara2_especial_esquerda;
extern ALLEGRO_BITMAP *cara2_defesa_direita;
extern ALLEGRO_BITMAP *cara2_defesa_esquerda;
extern ALLEGRO_BITMAP *cara2_fatal_direita;
extern ALLEGRO_BITMAP *cara2_fatal_esquerda;

// personagem 3
extern ALLEGRO_BITMAP *cara3_parado1;
extern ALLEGRO_BITMAP *cara3_parado2;
extern ALLEGRO_BITMAP *cara3_parado3;
extern ALLEGRO_BITMAP *cara3_parado4;
extern ALLEGRO_BITMAP *cara3_direita;
extern ALLEGRO_BITMAP *cara3_direita2;
extern ALLEGRO_BITMAP *cara3_esquerda;
extern ALLEGRO_BITMAP *cara3_esquerda2;
extern ALLEGRO_BITMAP *cara3_soco_esquerda;
extern ALLEGRO_BITMAP *cara3_soco_direita;
extern ALLEGRO_BITMAP *cara3_pulo_direita;
extern ALLEGRO_BITMAP *cara3_pulo_direita2;
extern ALLEGRO_BITMAP *cara3_chute_direita;
extern ALLEGRO_BITMAP *cara3_chute_esquerda;
extern ALLEGRO_BITMAP *cara3_abaixa_direita;
extern ALLEGRO_BITMAP *cara3_especial_direita;
extern ALLEGRO_BITMAP *cara3_especial_esquerda;
extern ALLEGRO_BITMAP *cara3_defesa_direita;
extern ALLEGRO_BITMAP *cara3_defesa_esquerda;
extern ALLEGRO_BITMAP *cara3_fatal_direita;
extern ALLEGRO_BITMAP *cara3_fatal_esquerda;

// personagem 4
extern ALLEGRO_BITMAP *cara4_parado1;
extern ALLEGRO_BITMAP *cara4_parado2;
extern ALLEGRO_BITMAP *cara4_parado3;
extern ALLEGRO_BITMAP *cara4_parado4;
extern ALLEGRO_BITMAP *cara4_direita;
extern ALLEGRO_BITMAP *cara4_direita2;
extern ALLEGRO_BITMAP *cara4_esquerda;
extern ALLEGRO_BITMAP *cara4_esquerda2;
extern ALLEGRO_BITMAP *cara4_soco_direita;
extern ALLEGRO_BITMAP *cara4_soco_esquerda;
extern ALLEGRO_BITMAP *cara4_chute_direita;
extern ALLEGRO_BITMAP *cara4_chute_esquerda;
extern ALLEGRO_BITMAP *cara4_pulo_esquerda;
extern ALLEGRO_BITMAP *cara4_pulo_esquerda2;
extern ALLEGRO_BITMAP *cara4_abaixa_esquerda;
extern ALLEGRO_BITMAP *cara4_especial_direita;
extern ALLEGRO_BITMAP *cara4_especial_esquerda;
extern ALLEGRO_BITMAP *cara4_defesa_direita;
extern ALLEGRO_BITMAP *cara4_defesa_esquerda;
extern ALLEGRO_BITMAP *cara4_fatal_direita;
extern ALLEGRO_BITMAP *cara4_fatal_esquerda;


extern char *escolha_caminho;
extern char *escolha_caminho1;
extern char *escolha_caminho2;
extern char *escolha_caminho3;
extern char *escolha_caminho4;
extern char *escolha_caminho5;
extern char *escolha_caminho6;
extern char *escolha_caminho7;
extern char *escolha_caminho8;
extern char *escolha_caminho9;
extern char *escolha_caminho10;
extern char *escolha_caminho11;
extern char *escolha_caminho12;
extern char *escolha_caminho13;
extern char *escolha_caminho14;
extern char *escolha_caminho15;
extern char *escolha_caminho16;
extern char *escolha_caminho17;
extern char *escolha_caminho18;
extern char *escolha_caminho19;
extern char *escolha_caminho20;

extern char *escolha2_caminho;
extern char *escolha2_caminho1;
extern char *escolha2_caminho2;
extern char *escolha2_caminho3;
extern char *escolha2_caminho4;
extern char *escolha2_caminho5;
extern char *escolha2_caminho6;
extern char *escolha2_caminho7;
extern char *escolha2_caminho8;
extern char *escolha2_caminho9;
extern char *escolha2_caminho10;
extern char *escolha2_caminho11;
extern char *escolha2_caminho12;
extern char *escolha2_caminho13;
extern char *escolha2_caminho14;
extern char *escolha2_caminho15;
extern char *escolha2_caminho16;
extern char *escolha2_caminho17;
extern char *escolha2_caminho18;
extern char *escolha2_caminho19;
extern char *escolha2_caminho20;

extern char *escolha3_caminho;
extern char *escolha3_caminho1;
extern char *escolha3_caminho2;
extern char *escolha3_caminho3;
extern char *escolha3_caminho4;
extern char *escolha3_caminho5;
extern char *escolha3_caminho6;
extern char *escolha3_caminho7;
extern char *escolha3_caminho8;
extern char *escolha3_caminho9;
extern char *escolha3_caminho10;
extern char *escolha3_caminho11;
extern char *escolha3_caminho12;
extern char *escolha3_caminho13;
extern char *escolha3_caminho14;
extern char *escolha3_caminho15;
extern char *escolha3_caminho16;
extern char *escolha3_caminho17;
extern char *escolha3_caminho18;
extern char *escolha3_caminho19;
extern char *escolha3_caminho20;

extern char *escolha4_caminho;
extern char *escolha4_caminho1;
extern char *escolha4_caminho2;
extern char *escolha4_caminho3;
extern char *escolha4_caminho4;
extern char *escolha4_caminho5;
extern char *escolha4_caminho6;
extern char *escolha4_caminho7;
extern char *escolha4_caminho8;
extern char *escolha4_caminho9;
extern char *escolha4_caminho10;
extern char *escolha4_caminho11;
extern char *escolha4_caminho12;
extern char *escolha4_caminho13;
extern char *escolha4_caminho14;
extern char *escolha4_caminho15;
extern char *escolha4_caminho16;
extern char *escolha4_caminho17;
extern char *escolha4_caminho18;
extern char *escolha4_caminho19;
extern char *escolha4_caminho20;

// carrega imagens do jogo em geral
bool load_sprite();

// função para exibir a tela de fechamento do jogo
void display_close_screen(ALLEGRO_FONT *font);

// tela de seleção jogador 1
void display_player1_screen(ALLEGRO_FONT *font);

// tela de seleção jogador 2
void display_player2_screen(ALLEGRO_FONT *font, int player1);

// liberando memoria sprites
void free_image();


#endif // DISPLAY_H
