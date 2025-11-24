#include "display.h"

// imagens gerais
ALLEGRO_BITMAP *image = NULL;
ALLEGRO_BITMAP *image2 = NULL;
ALLEGRO_BITMAP *image3 = NULL;

// imagem seleção de personagens
ALLEGRO_BITMAP *perso1 = NULL;
ALLEGRO_BITMAP *perso2 = NULL;
ALLEGRO_BITMAP *perso3 = NULL;
ALLEGRO_BITMAP *perso4 = NULL;

// personagem 1
ALLEGRO_BITMAP *cara_parado1 = NULL;
ALLEGRO_BITMAP *cara_parado2 = NULL;
ALLEGRO_BITMAP *cara_parado3 = NULL;
ALLEGRO_BITMAP *cara_parado4 = NULL;
ALLEGRO_BITMAP *cara_direita = NULL;
ALLEGRO_BITMAP *cara_direita2 = NULL;
ALLEGRO_BITMAP *cara_esquerda = NULL;
ALLEGRO_BITMAP *cara_esquerda2 = NULL;
ALLEGRO_BITMAP *cara_soco_direita = NULL;
ALLEGRO_BITMAP *cara_soco_esquerda = NULL;
ALLEGRO_BITMAP *cara_chute_direita = NULL;
ALLEGRO_BITMAP *cara_chute_esquerda = NULL;
ALLEGRO_BITMAP *cara_pulo_esquerda = NULL;
ALLEGRO_BITMAP *cara_pulo_esquerda2 = NULL;
ALLEGRO_BITMAP *cara_abaixa_esquerda = NULL;
ALLEGRO_BITMAP *cara_especial_direita = NULL;
ALLEGRO_BITMAP *cara_especial_esquerda = NULL;
ALLEGRO_BITMAP *cara_defesa_direita = NULL;
ALLEGRO_BITMAP *cara_defesa_esquerda = NULL;
ALLEGRO_BITMAP *cara_fatal_direita = NULL;
ALLEGRO_BITMAP *cara_fatal_esquerda = NULL;

// personagem 2
ALLEGRO_BITMAP *cara2_parado1 = NULL;
ALLEGRO_BITMAP *cara2_parado2 = NULL;
ALLEGRO_BITMAP *cara2_parado3 = NULL;
ALLEGRO_BITMAP *cara2_parado4 = NULL;
ALLEGRO_BITMAP *cara2_direita = NULL;
ALLEGRO_BITMAP *cara2_direita2 = NULL;
ALLEGRO_BITMAP *cara2_esquerda = NULL;
ALLEGRO_BITMAP *cara2_esquerda2 = NULL;
ALLEGRO_BITMAP *cara2_soco_esquerda = NULL;
ALLEGRO_BITMAP *cara2_soco_direita = NULL;
ALLEGRO_BITMAP *cara2_pulo_direita = NULL;
ALLEGRO_BITMAP *cara2_pulo_direita2 = NULL;
ALLEGRO_BITMAP *cara2_chute_direita = NULL;
ALLEGRO_BITMAP *cara2_chute_esquerda = NULL;
ALLEGRO_BITMAP *cara2_abaixa_direita = NULL;
ALLEGRO_BITMAP *cara2_especial_direita = NULL;
ALLEGRO_BITMAP *cara2_especial_esquerda = NULL;
ALLEGRO_BITMAP *cara2_defesa_direita = NULL;
ALLEGRO_BITMAP *cara2_defesa_esquerda = NULL;
ALLEGRO_BITMAP *cara2_fatal_direita = NULL;
ALLEGRO_BITMAP *cara2_fatal_esquerda = NULL;

// personagem 3
ALLEGRO_BITMAP *cara3_parado1 = NULL;
ALLEGRO_BITMAP *cara3_parado2 = NULL;
ALLEGRO_BITMAP *cara3_parado3 = NULL;
ALLEGRO_BITMAP *cara3_parado4 = NULL;
ALLEGRO_BITMAP *cara3_direita = NULL;
ALLEGRO_BITMAP *cara3_direita2 = NULL;
ALLEGRO_BITMAP *cara3_esquerda = NULL;
ALLEGRO_BITMAP *cara3_esquerda2 = NULL;
ALLEGRO_BITMAP *cara3_soco_esquerda = NULL;
ALLEGRO_BITMAP *cara3_soco_direita = NULL;
ALLEGRO_BITMAP *cara3_pulo_direita = NULL;
ALLEGRO_BITMAP *cara3_pulo_direita2 = NULL;
ALLEGRO_BITMAP *cara3_chute_direita = NULL;
ALLEGRO_BITMAP *cara3_chute_esquerda = NULL;
ALLEGRO_BITMAP *cara3_abaixa_direita = NULL;
ALLEGRO_BITMAP *cara3_especial_direita = NULL;
ALLEGRO_BITMAP *cara3_especial_esquerda = NULL;
ALLEGRO_BITMAP *cara3_defesa_direita = NULL;
ALLEGRO_BITMAP *cara3_defesa_esquerda = NULL;
ALLEGRO_BITMAP *cara3_fatal_direita = NULL;
ALLEGRO_BITMAP *cara3_fatal_esquerda = NULL;

// personagem 4
ALLEGRO_BITMAP *cara4_parado1 = NULL;
ALLEGRO_BITMAP *cara4_parado2 = NULL;
ALLEGRO_BITMAP *cara4_parado3 = NULL;
ALLEGRO_BITMAP *cara4_parado4 = NULL;
ALLEGRO_BITMAP *cara4_direita = NULL;
ALLEGRO_BITMAP *cara4_direita2 = NULL;
ALLEGRO_BITMAP *cara4_esquerda = NULL;
ALLEGRO_BITMAP *cara4_esquerda2 = NULL;
ALLEGRO_BITMAP *cara4_soco_direita = NULL;
ALLEGRO_BITMAP *cara4_soco_esquerda = NULL;
ALLEGRO_BITMAP *cara4_chute_direita = NULL;
ALLEGRO_BITMAP *cara4_chute_esquerda = NULL;
ALLEGRO_BITMAP *cara4_pulo_esquerda = NULL;
ALLEGRO_BITMAP *cara4_pulo_esquerda2 = NULL;
ALLEGRO_BITMAP *cara4_abaixa_esquerda = NULL;
ALLEGRO_BITMAP *cara4_especial_direita = NULL;
ALLEGRO_BITMAP *cara4_especial_esquerda = NULL;
ALLEGRO_BITMAP *cara4_defesa_direita = NULL;
ALLEGRO_BITMAP *cara4_defesa_esquerda = NULL;
ALLEGRO_BITMAP *cara4_fatal_direita = NULL;
ALLEGRO_BITMAP *cara4_fatal_esquerda = NULL;


char *escolha_caminho = NULL;
char *escolha_caminho1 = NULL;
char *escolha_caminho2 = NULL;
char *escolha_caminho3 = NULL;
char *escolha_caminho4 = NULL;
char *escolha_caminho5 = NULL;
char *escolha_caminho6 = NULL;
char *escolha_caminho7 = NULL;
char *escolha_caminho8 = NULL;
char *escolha_caminho9 = NULL;
char *escolha_caminho10 = NULL;
char *escolha_caminho11 = NULL;
char *escolha_caminho12 = NULL;
char *escolha_caminho13 = NULL;
char *escolha_caminho14 = NULL;
char *escolha_caminho15 = NULL;
char *escolha_caminho16 = NULL;
char *escolha_caminho17 = NULL;
char *escolha_caminho18 = NULL;
char *escolha_caminho19 = NULL;
char *escolha_caminho20 = NULL;

char *escolha2_caminho = NULL;
char *escolha2_caminho1 = NULL;
char *escolha2_caminho2 = NULL;
char *escolha2_caminho3 = NULL;
char *escolha2_caminho4 = NULL;
char *escolha2_caminho5 = NULL;
char *escolha2_caminho6 = NULL;
char *escolha2_caminho7 = NULL;
char *escolha2_caminho8 = NULL;
char *escolha2_caminho9 = NULL;
char *escolha2_caminho10 = NULL;
char *escolha2_caminho11 = NULL;
char *escolha2_caminho12 = NULL;
char *escolha2_caminho13 = NULL;
char *escolha2_caminho14 = NULL;
char *escolha2_caminho15 = NULL;
char *escolha2_caminho16 = NULL;
char *escolha2_caminho17 = NULL;
char *escolha2_caminho18 = NULL;
char *escolha2_caminho19 = NULL;
char *escolha2_caminho20 = NULL;

char *escolha3_caminho = NULL;
char *escolha3_caminho1 = NULL;
char *escolha3_caminho2 = NULL;
char *escolha3_caminho3 = NULL;
char *escolha3_caminho4 = NULL;
char *escolha3_caminho5 = NULL;
char *escolha3_caminho6 = NULL;
char *escolha3_caminho7 = NULL;
char *escolha3_caminho8 = NULL;
char *escolha3_caminho9 = NULL;
char *escolha3_caminho10 = NULL;
char *escolha3_caminho11 = NULL;
char *escolha3_caminho12 = NULL;
char *escolha3_caminho13 = NULL;
char *escolha3_caminho14 = NULL;
char *escolha3_caminho15 = NULL;
char *escolha3_caminho16 = NULL;
char *escolha3_caminho17 = NULL;
char *escolha3_caminho18 = NULL;
char *escolha3_caminho19 = NULL;
char *escolha3_caminho20 = NULL;

char *escolha4_caminho = NULL;
char *escolha4_caminho1 = NULL;
char *escolha4_caminho2 = NULL;
char *escolha4_caminho3 = NULL;
char *escolha4_caminho4 = NULL;
char *escolha4_caminho5 = NULL;
char *escolha4_caminho6 = NULL;
char *escolha4_caminho7 = NULL;
char *escolha4_caminho8 = NULL;
char *escolha4_caminho9 = NULL;
char *escolha4_caminho10 = NULL;
char *escolha4_caminho11 = NULL;
char *escolha4_caminho12 = NULL;
char *escolha4_caminho13 = NULL;
char *escolha4_caminho14 = NULL;
char *escolha4_caminho15 = NULL;
char *escolha4_caminho16 = NULL;
char *escolha4_caminho17 = NULL;
char *escolha4_caminho18 = NULL;
char *escolha4_caminho19 = NULL;
char *escolha4_caminho20 = NULL;

bool load_sprite() {

    image = al_load_bitmap("image/11.png");
    image2 = al_load_bitmap("image/cena.png");
    image3 = al_load_bitmap("image/cena2.png");

    perso1 = al_load_bitmap("image/1.png");
    perso2 = al_load_bitmap("image/2.png");
    perso3 = al_load_bitmap("image/3.png");
    perso4 = al_load_bitmap("image/4.png");

    escolha_caminho = "image/character1/parada_esquerda1.png";
    escolha_caminho1 = "image/character1/parada_esquerda2.png";
    escolha_caminho2 = "image/character1/parada_direita1.png";
    escolha_caminho3 = "image/character1/parada_direita2.png";
    escolha_caminho4 = "image/character1/anda_direita1.png";
    escolha_caminho5 = "image/character1/anda_direita2.png";
    escolha_caminho6 = "image/character1/anda_esquerda1.png";
    escolha_caminho7 = "image/character1/anda_esquerda2.png";
    escolha_caminho8 = "image/character1/soca_direita.png";
    escolha_caminho9 = "image/character1/soca_esquerda.png";
    escolha_caminho10 = "image/character1/chuta_direita.png";
    escolha_caminho11 = "image/character1/chuta_esquerda.png";
    escolha_caminho12 = "image/character1/pula_esquerda1.png";
    escolha_caminho13 = "image/character1/pula_esquerda2.png";
    escolha_caminho14 = "image/character1/abaixa_esquerda.png";
    escolha_caminho15 = "image/character1/especial_direita.png";
    escolha_caminho16 = "image/character1/especial_esquerda.png";
    escolha_caminho17 = "image/character1/defesa_direita.png";
    escolha_caminho18 = "image/character1/defesa_esquerda.png";
    escolha_caminho19 = "image/character1/fatal_direita.png";
    escolha_caminho20 = "image/character1/fatal_esquerda.png";

    cara_parado1 = al_load_bitmap(escolha_caminho);
    cara_parado2 = al_load_bitmap(escolha_caminho1);
    cara_parado3 = al_load_bitmap(escolha_caminho2);
    cara_parado4 = al_load_bitmap(escolha_caminho3);
    cara_direita = al_load_bitmap(escolha_caminho4);
    cara_direita2 = al_load_bitmap(escolha_caminho5);
    cara_esquerda = al_load_bitmap(escolha_caminho6);
    cara_esquerda2 = al_load_bitmap(escolha_caminho7);
    cara_soco_direita = al_load_bitmap(escolha_caminho8);
    cara_soco_esquerda = al_load_bitmap(escolha_caminho9);
    cara_chute_direita = al_load_bitmap(escolha_caminho10);
    cara_chute_esquerda = al_load_bitmap(escolha_caminho11);
    cara_pulo_esquerda = al_load_bitmap(escolha_caminho12);
    cara_pulo_esquerda2 = al_load_bitmap(escolha_caminho13);
    cara_abaixa_esquerda = al_load_bitmap(escolha_caminho14);
    cara_especial_direita = al_load_bitmap(escolha_caminho15);
    cara_especial_esquerda = al_load_bitmap(escolha_caminho16);
    cara_defesa_direita = al_load_bitmap(escolha_caminho17);
    cara_defesa_esquerda = al_load_bitmap(escolha_caminho18);
    cara_fatal_direita = al_load_bitmap(escolha_caminho19);
    cara_fatal_esquerda = al_load_bitmap(escolha_caminho20);

    escolha2_caminho = "image/character2/parada_esquerda1.png";
    escolha2_caminho1 = "image/character2/parada_esquerda2.png";
    escolha2_caminho2 = "image/character2/parada_direita1.png";
    escolha2_caminho3 = "image/character2/parada_direita2.png";
    escolha2_caminho4 = "image/character2/anda_direita1.png";
    escolha2_caminho5 = "image/character2/anda_direita2.png";
    escolha2_caminho6 = "image/character2/anda_esquerda1.png";
    escolha2_caminho7 = "image/character2/anda_esquerda2.png";
    escolha2_caminho8 = "image/character2/soca_esquerda.png";
    escolha2_caminho9 = "image/character2/soca_direita.png";
    escolha2_caminho10 = "image/character2/pula_direita1.png";
    escolha2_caminho11 = "image/character2/pula_direita2.png";
    escolha2_caminho12 = "image/character2/chuta_direita.png";
    escolha2_caminho13 = "image/character2/chuta_esquerda.png";
    escolha2_caminho14 = "image/character2/abaixa_direita.png";
    escolha2_caminho15 = "image/character2/especial_direita.png";
    escolha2_caminho16 = "image/character2/especial_esquerda.png";
    escolha2_caminho17 = "image/character2/defesa_direita.png";
    escolha2_caminho18 = "image/character2/defesa_esquerda.png";
    escolha2_caminho19 = "image/character2/fatal_direita.png";
    escolha2_caminho20 = "image/character2/fatal_esquerda.png";

    cara2_parado1 = al_load_bitmap(escolha2_caminho);
    cara2_parado2 = al_load_bitmap(escolha2_caminho1);
    cara2_parado3 = al_load_bitmap(escolha2_caminho2);
    cara2_parado4 = al_load_bitmap(escolha2_caminho3);
    cara2_direita = al_load_bitmap(escolha2_caminho4);
    cara2_direita2 = al_load_bitmap(escolha2_caminho5);
    cara2_esquerda = al_load_bitmap(escolha2_caminho6);
    cara2_esquerda2 = al_load_bitmap(escolha2_caminho7);
    cara2_soco_esquerda = al_load_bitmap(escolha2_caminho8);
    cara2_soco_direita = al_load_bitmap(escolha2_caminho9);
    cara2_pulo_direita = al_load_bitmap(escolha2_caminho10);
    cara2_pulo_direita2 = al_load_bitmap(escolha2_caminho11);
    cara2_chute_direita = al_load_bitmap(escolha2_caminho12);
    cara2_chute_esquerda = al_load_bitmap(escolha2_caminho13);
    cara2_abaixa_direita = al_load_bitmap(escolha2_caminho14);
    cara2_especial_direita = al_load_bitmap(escolha2_caminho15);
    cara2_especial_esquerda = al_load_bitmap(escolha2_caminho16);
    cara2_defesa_direita = al_load_bitmap(escolha2_caminho17);
    cara2_defesa_esquerda = al_load_bitmap(escolha2_caminho18);
    cara2_fatal_direita = al_load_bitmap(escolha2_caminho19);
    cara2_fatal_esquerda = al_load_bitmap(escolha2_caminho20);

    escolha3_caminho = "image/character3/parada_esquerda1.png";
    escolha3_caminho1 = "image/character3/parada_esquerda2.png";
    escolha3_caminho2 = "image/character3/parada_direita1.png";
    escolha3_caminho3 = "image/character3/parada_direita2.png";
    escolha3_caminho4 = "image/character3/anda_direita1.png";
    escolha3_caminho5 = "image/character3/anda_direita2.png";
    escolha3_caminho6 = "image/character3/anda_esquerda1.png";
    escolha3_caminho7 = "image/character3/anda_esquerda2.png";
    escolha3_caminho8 = "image/character3/soca_esquerda.png";
    escolha3_caminho9 = "image/character3/soca_direita.png";
    escolha3_caminho10 = "image/character3/pula_direita1.png";
    escolha3_caminho11 = "image/character3/pula_direita2.png";
    escolha3_caminho12 = "image/character3/chuta_direita.png";
    escolha3_caminho13 = "image/character3/chuta_esquerda.png";
    escolha3_caminho14 = "image/character3/abaixa_direita.png";
    escolha3_caminho15 = "image/character3/especial_direita.png";
    escolha3_caminho16 = "image/character3/especial_esquerda.png";
    escolha3_caminho17 = "image/character3/defesa_direita.png";
    escolha3_caminho18 = "image/character3/defesa_esquerda.png";
    escolha3_caminho19 = "image/character3/fatal_direita.png";
    escolha3_caminho20 = "image/character3/fatal_esquerda.png";

    cara3_parado1 = al_load_bitmap(escolha3_caminho);
    cara3_parado2 = al_load_bitmap(escolha3_caminho1);
    cara3_parado3 = al_load_bitmap(escolha3_caminho2);
    cara3_parado4 = al_load_bitmap(escolha3_caminho3);
    cara3_direita = al_load_bitmap(escolha3_caminho4);
    cara3_direita2 = al_load_bitmap(escolha3_caminho5);
    cara3_esquerda = al_load_bitmap(escolha3_caminho6);
    cara3_esquerda2 = al_load_bitmap(escolha3_caminho7);
    cara3_soco_esquerda = al_load_bitmap(escolha3_caminho8);
    cara3_soco_direita = al_load_bitmap(escolha3_caminho9);
    cara3_pulo_direita = al_load_bitmap(escolha3_caminho10);
    cara3_pulo_direita2 = al_load_bitmap(escolha3_caminho11);
    cara3_chute_direita = al_load_bitmap(escolha3_caminho12);
    cara3_chute_esquerda = al_load_bitmap(escolha3_caminho13);
    cara3_abaixa_direita = al_load_bitmap(escolha3_caminho14);
    cara3_especial_direita = al_load_bitmap(escolha3_caminho15);
    cara3_especial_esquerda = al_load_bitmap(escolha3_caminho16);
    cara3_defesa_direita = al_load_bitmap(escolha3_caminho17);
    cara3_defesa_esquerda = al_load_bitmap(escolha3_caminho18);
    cara3_fatal_direita = al_load_bitmap(escolha3_caminho19);
    cara3_fatal_esquerda = al_load_bitmap(escolha3_caminho20);

    escolha4_caminho = "image/character4/parada_esquerda1.png";
    escolha4_caminho1 = "image/character4/parada_esquerda2.png";
    escolha4_caminho2 = "image/character4/parada_direita1.png";
    escolha4_caminho3 = "image/character4/parada_direita2.png";
    escolha4_caminho4 = "image/character4/anda_direita1.png";
    escolha4_caminho5 = "image/character4/anda_direita2.png";
    escolha4_caminho6 = "image/character4/anda_esquerda1.png";
    escolha4_caminho7 = "image/character4/anda_esquerda2.png";
    escolha4_caminho8 = "image/character4/soca_direita.png";
    escolha4_caminho9 = "image/character4/soca_esquerda.png";
    escolha4_caminho10 = "image/character4/chuta_direita.png";
    escolha4_caminho11 = "image/character4/chuta_esquerda.png";
    escolha4_caminho12 = "image/character4/pula_esquerda1.png";
    escolha4_caminho13 = "image/character4/pula_esquerda2.png";
    escolha4_caminho14 = "image/character4/abaixa_esquerda.png";
    escolha4_caminho15 = "image/character4/especial_direita.png";
    escolha4_caminho16 = "image/character4/especial_esquerda.png";
    escolha4_caminho17 = "image/character4/defesa_direita.png";
    escolha4_caminho18 = "image/character4/defesa_esquerda.png";
    escolha4_caminho19 = "image/character4/fatal_direita.png";
    escolha4_caminho20 = "image/character4/fatal_esquerda.png";

    cara4_parado1 = al_load_bitmap(escolha4_caminho);
    cara4_parado2 = al_load_bitmap(escolha4_caminho1);
    cara4_parado3 = al_load_bitmap(escolha4_caminho2);
    cara4_parado4 = al_load_bitmap(escolha4_caminho3);
    cara4_direita = al_load_bitmap(escolha4_caminho4);
    cara4_direita2 = al_load_bitmap(escolha4_caminho5);
    cara4_esquerda = al_load_bitmap(escolha4_caminho6);
    cara4_esquerda2 = al_load_bitmap(escolha4_caminho7);
    cara4_soco_direita = al_load_bitmap(escolha4_caminho8);
    cara4_soco_esquerda = al_load_bitmap(escolha4_caminho9);
    cara4_chute_direita = al_load_bitmap(escolha4_caminho10);
    cara4_chute_esquerda = al_load_bitmap(escolha4_caminho11);
    cara4_pulo_esquerda = al_load_bitmap(escolha4_caminho12);
    cara4_pulo_esquerda2 = al_load_bitmap(escolha4_caminho13);
    cara4_abaixa_esquerda = al_load_bitmap(escolha4_caminho14);
    cara4_especial_direita = al_load_bitmap(escolha4_caminho15);
    cara4_especial_esquerda = al_load_bitmap(escolha4_caminho16);
    cara4_defesa_direita = al_load_bitmap(escolha4_caminho17);
    cara4_defesa_esquerda = al_load_bitmap(escolha4_caminho18);
    cara4_fatal_direita = al_load_bitmap(escolha4_caminho19);
    cara4_fatal_esquerda = al_load_bitmap(escolha4_caminho20);

    ALLEGRO_COLOR color = al_get_pixel(perso1, 0, 0);

    // rosto personagens
    al_convert_mask_to_alpha(perso1, color);
    al_convert_mask_to_alpha(perso2, color);
    al_convert_mask_to_alpha(perso3, color);
    al_convert_mask_to_alpha(perso4, color);

    al_convert_mask_to_alpha(cara_parado1, color);
    al_convert_mask_to_alpha(cara_parado2, color);
    al_convert_mask_to_alpha(cara_parado3, color);
    al_convert_mask_to_alpha(cara_parado4, color);
    al_convert_mask_to_alpha(cara_direita, color);
    al_convert_mask_to_alpha(cara_direita2, color);
    al_convert_mask_to_alpha(cara_esquerda, color);
    al_convert_mask_to_alpha(cara_esquerda2, color);
    al_convert_mask_to_alpha(cara_soco_direita, color);
    al_convert_mask_to_alpha(cara_soco_esquerda, color);
    al_convert_mask_to_alpha(cara_chute_direita, color);
    al_convert_mask_to_alpha(cara_chute_esquerda, color);
    al_convert_mask_to_alpha(cara_pulo_esquerda, color);
    al_convert_mask_to_alpha(cara_pulo_esquerda2, color);
    al_convert_mask_to_alpha(cara_abaixa_esquerda, color);
    al_convert_mask_to_alpha(cara_especial_direita, color);
    al_convert_mask_to_alpha(cara_especial_esquerda, color);
    al_convert_mask_to_alpha(cara_defesa_direita, color);
    al_convert_mask_to_alpha(cara_defesa_esquerda, color);
    al_convert_mask_to_alpha(cara_fatal_direita, color);
    al_convert_mask_to_alpha(cara_fatal_esquerda, color);

    al_convert_mask_to_alpha(cara2_parado1, color);
    al_convert_mask_to_alpha(cara2_parado2, color);
    al_convert_mask_to_alpha(cara2_parado3, color);
    al_convert_mask_to_alpha(cara2_parado4, color);
    al_convert_mask_to_alpha(cara2_direita, color);
    al_convert_mask_to_alpha(cara2_direita2, color);
    al_convert_mask_to_alpha(cara2_esquerda, color);
    al_convert_mask_to_alpha(cara2_esquerda2, color);
    al_convert_mask_to_alpha(cara2_soco_esquerda, color);
    al_convert_mask_to_alpha(cara2_soco_direita, color);
    al_convert_mask_to_alpha(cara2_pulo_direita, color);
    al_convert_mask_to_alpha(cara2_pulo_direita2, color);
    al_convert_mask_to_alpha(cara2_chute_direita, color);
    al_convert_mask_to_alpha(cara2_chute_esquerda, color);
    al_convert_mask_to_alpha(cara2_abaixa_direita, color);
    al_convert_mask_to_alpha(cara2_especial_direita, color);
    al_convert_mask_to_alpha(cara2_especial_esquerda, color);
    al_convert_mask_to_alpha(cara2_defesa_direita, color);
    al_convert_mask_to_alpha(cara2_defesa_esquerda, color);
    al_convert_mask_to_alpha(cara2_fatal_direita, color);
    al_convert_mask_to_alpha(cara2_fatal_esquerda, color);

    al_convert_mask_to_alpha(cara3_parado1, color);
    al_convert_mask_to_alpha(cara3_parado2, color);
    al_convert_mask_to_alpha(cara3_parado3, color);
    al_convert_mask_to_alpha(cara3_parado4, color);
    al_convert_mask_to_alpha(cara3_direita, color);
    al_convert_mask_to_alpha(cara3_direita2, color);
    al_convert_mask_to_alpha(cara3_esquerda, color);
    al_convert_mask_to_alpha(cara3_esquerda2, color);
    al_convert_mask_to_alpha(cara3_soco_esquerda, color);
    al_convert_mask_to_alpha(cara3_soco_direita, color);
    al_convert_mask_to_alpha(cara3_pulo_direita, color);
    al_convert_mask_to_alpha(cara3_pulo_direita2, color);
    al_convert_mask_to_alpha(cara3_chute_direita, color);
    al_convert_mask_to_alpha(cara3_chute_esquerda, color);
    al_convert_mask_to_alpha(cara3_abaixa_direita, color);
    al_convert_mask_to_alpha(cara3_especial_direita, color);
    al_convert_mask_to_alpha(cara3_especial_esquerda, color);
    al_convert_mask_to_alpha(cara3_defesa_direita, color);
    al_convert_mask_to_alpha(cara3_defesa_esquerda, color);
    al_convert_mask_to_alpha(cara3_fatal_direita, color);
    al_convert_mask_to_alpha(cara3_fatal_esquerda, color);

    al_convert_mask_to_alpha(cara4_parado1, color);
    al_convert_mask_to_alpha(cara4_parado2, color);
    al_convert_mask_to_alpha(cara4_parado3, color);
    al_convert_mask_to_alpha(cara4_parado4, color);
    al_convert_mask_to_alpha(cara4_direita, color);
    al_convert_mask_to_alpha(cara4_direita2, color);
    al_convert_mask_to_alpha(cara4_esquerda, color);
    al_convert_mask_to_alpha(cara4_esquerda2, color);
    al_convert_mask_to_alpha(cara4_soco_direita, color);
    al_convert_mask_to_alpha(cara4_soco_esquerda, color);
    al_convert_mask_to_alpha(cara4_chute_direita, color);
    al_convert_mask_to_alpha(cara4_chute_esquerda, color);
    al_convert_mask_to_alpha(cara4_pulo_esquerda, color);
    al_convert_mask_to_alpha(cara4_pulo_esquerda2, color);
    al_convert_mask_to_alpha(cara4_abaixa_esquerda, color);
    al_convert_mask_to_alpha(cara4_especial_direita, color);
    al_convert_mask_to_alpha(cara4_especial_esquerda, color);
    al_convert_mask_to_alpha(cara4_defesa_direita, color);
    al_convert_mask_to_alpha(cara4_defesa_esquerda, color);
    al_convert_mask_to_alpha(cara4_fatal_direita, color);
    al_convert_mask_to_alpha(cara4_fatal_esquerda, color);

    return true;
}

void display_close_screen(ALLEGRO_FONT *font) {
    
    al_clear_to_color(al_map_rgb(0, 0, 0));
    al_draw_text(font, al_map_rgb(255, 255, 255), X_SCREEN / 2, Y_SCREEN / 2, ALLEGRO_ALIGN_CENTRE, "Fechando o jogo...");
}

void display_player1_screen(ALLEGRO_FONT *font) {

    al_clear_to_color(al_map_rgb(0, 0, 0));
    al_draw_text(font, al_map_rgb(128, 0, 0), X_SCREEN / 2, (Y_SCREEN / 2) - 250, ALLEGRO_ALIGN_CENTRE, "Jogadores P1");
    al_draw_text(font, al_map_rgb(128, 0, 0), (X_SCREEN / 2) - 360, Y_SCREEN / 2 + 60, ALLEGRO_ALIGN_CENTRE, "1");
    al_draw_text(font, al_map_rgb(128, 0, 0), (X_SCREEN / 2) + 360, Y_SCREEN / 2 + 60, ALLEGRO_ALIGN_CENTRE, "2");
    al_draw_bitmap(perso1, (X_SCREEN / 2) - 460, (Y_SCREEN / 2) - 70, 0);
    al_draw_bitmap(perso4, (X_SCREEN / 2) + 270, (Y_SCREEN / 2) - 50, 0);

    al_draw_rectangle(60, 30, 1240, 650, al_map_rgb(128, 0, 0), 4.0);
}

void display_player2_screen(ALLEGRO_FONT *font, int player1) {

    al_clear_to_color(al_map_rgb(0, 0, 0));
    al_draw_text(font, al_map_rgb(255, 140, 0), X_SCREEN / 2, (Y_SCREEN / 2) - 250, ALLEGRO_ALIGN_CENTRE, "Jogadores P2");
    al_draw_text(font, al_map_rgb(255, 140, 0), (X_SCREEN / 2) - 360, Y_SCREEN / 2 + 80, ALLEGRO_ALIGN_CENTRE, "3");
    al_draw_text(font, al_map_rgb(255, 140, 0), (X_SCREEN / 2) + 330, Y_SCREEN / 2 + 80, ALLEGRO_ALIGN_CENTRE, "4");
    al_draw_bitmap(perso2, (X_SCREEN / 2) - 410, (Y_SCREEN / 2) - 70, 0);
    al_draw_bitmap(perso3, (X_SCREEN / 2) + 270, (Y_SCREEN / 2) - 70, 0);

    al_draw_rectangle(60, 30, 1240, 650, al_map_rgb(255, 140, 0), 4.0);
}

void free_image() {
    
    al_destroy_bitmap(image);
    al_destroy_bitmap(image2);
    al_destroy_bitmap(image3);

    al_destroy_bitmap(perso1);
    al_destroy_bitmap(perso2);
    al_destroy_bitmap(perso3);
    al_destroy_bitmap(perso4);

    // character 1
    al_destroy_bitmap(cara_parado1);
    al_destroy_bitmap(cara_parado2);
    al_destroy_bitmap(cara_parado3);
    al_destroy_bitmap(cara_parado4);
    al_destroy_bitmap(cara_direita);
    al_destroy_bitmap(cara_direita2);
    al_destroy_bitmap(cara_esquerda);
    al_destroy_bitmap(cara_esquerda2);
    al_destroy_bitmap(cara_soco_direita);
    al_destroy_bitmap(cara_soco_esquerda);
    al_destroy_bitmap(cara_chute_direita);
    al_destroy_bitmap(cara_chute_esquerda);
    al_destroy_bitmap(cara_pulo_esquerda);
    al_destroy_bitmap(cara_pulo_esquerda2);
    al_destroy_bitmap(cara_especial_direita);
    al_destroy_bitmap(cara_especial_esquerda);
    al_destroy_bitmap(cara_defesa_direita);
    al_destroy_bitmap(cara_defesa_esquerda);
    al_destroy_bitmap(cara_fatal_direita);
    al_destroy_bitmap(cara_fatal_esquerda);

    // character 2
    al_destroy_bitmap(cara2_parado1);
    al_destroy_bitmap(cara2_parado2);
    al_destroy_bitmap(cara2_parado3);
    al_destroy_bitmap(cara2_parado4);
    al_destroy_bitmap(cara2_direita);
    al_destroy_bitmap(cara2_direita2);
    al_destroy_bitmap(cara2_esquerda);
    al_destroy_bitmap(cara2_esquerda2);
    al_destroy_bitmap(cara2_soco_esquerda);
    al_destroy_bitmap(cara2_soco_direita);
    al_destroy_bitmap(cara2_pulo_direita);
    al_destroy_bitmap(cara2_pulo_direita2);
    al_destroy_bitmap(cara2_chute_direita);
    al_destroy_bitmap(cara2_chute_esquerda);
    al_destroy_bitmap(cara2_abaixa_direita);
    al_destroy_bitmap(cara2_especial_direita);
    al_destroy_bitmap(cara2_especial_esquerda);
    al_destroy_bitmap(cara2_defesa_direita);
    al_destroy_bitmap(cara2_defesa_esquerda);
    al_destroy_bitmap(cara2_fatal_direita);
    al_destroy_bitmap(cara2_fatal_esquerda);

    // character 3
    al_destroy_bitmap(cara3_parado1);
    al_destroy_bitmap(cara3_parado2);
    al_destroy_bitmap(cara3_parado3);
    al_destroy_bitmap(cara3_parado4);
    al_destroy_bitmap(cara3_direita);
    al_destroy_bitmap(cara3_direita2);
    al_destroy_bitmap(cara3_esquerda);
    al_destroy_bitmap(cara3_esquerda2);
    al_destroy_bitmap(cara3_soco_esquerda);
    al_destroy_bitmap(cara3_soco_direita);
    al_destroy_bitmap(cara3_pulo_direita);
    al_destroy_bitmap(cara3_pulo_direita2);
    al_destroy_bitmap(cara3_chute_direita);
    al_destroy_bitmap(cara3_chute_esquerda);
    al_destroy_bitmap(cara3_abaixa_direita);
    al_destroy_bitmap(cara3_especial_direita);
    al_destroy_bitmap(cara3_especial_esquerda);
    al_destroy_bitmap(cara3_defesa_direita);
    al_destroy_bitmap(cara3_defesa_esquerda);
    al_destroy_bitmap(cara3_fatal_direita);
    al_destroy_bitmap(cara3_fatal_esquerda);

    // character 4
    al_destroy_bitmap(cara4_parado1);
    al_destroy_bitmap(cara4_parado2);
    al_destroy_bitmap(cara4_parado3);
    al_destroy_bitmap(cara4_parado4);
    al_destroy_bitmap(cara4_direita);
    al_destroy_bitmap(cara4_direita2);
    al_destroy_bitmap(cara4_esquerda);
    al_destroy_bitmap(cara4_esquerda2);
    al_destroy_bitmap(cara4_soco_direita);
    al_destroy_bitmap(cara4_soco_esquerda);
    al_destroy_bitmap(cara4_chute_direita);
    al_destroy_bitmap(cara4_chute_esquerda);
    al_destroy_bitmap(cara4_pulo_esquerda);
    al_destroy_bitmap(cara4_pulo_esquerda2);
    al_destroy_bitmap(cara4_especial_direita);
    al_destroy_bitmap(cara4_especial_esquerda);
    al_destroy_bitmap(cara4_defesa_direita);
    al_destroy_bitmap(cara4_defesa_esquerda);
    al_destroy_bitmap(cara4_fatal_direita);
    al_destroy_bitmap(cara4_fatal_esquerda);
}