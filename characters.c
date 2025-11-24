#include "characters.h"

bool toggle_parado = false;
bool toggle_esquerda = false;
bool toggle_direita = false;
bool toggle_pulo = false;
bool toggle_parado2 = false;
bool toggle_esquerda2 = false;
bool toggle_direita2 = false;
bool toggle_pulo2 = false;

bool check_collision(BoundingBox a, BoundingBox b) {
    
    return (a.x < b.x + b.width &&  // Colisão à direita
            a.x + a.width > b.x &&  // Colisão à esquerda
            a.y < b.y + b.height && // Colisão abaixo
            a.y + a.height > b.y);  // Colisão acima
}

Character init_character(float x, float y, float width, float height, ALLEGRO_BITMAP *sprite, int vida_inicial) {
    
    Character character = {(x - 400), (y - 135), width, height, sprite, vida_inicial};
    return character;
}

BoundingBox init_bounding_box(float x, float y, float width, float height) {
    
    BoundingBox box = {x, y, width, height};
    return box;
}

void update_bounding_boxes(Character *character, BoundingBox *attack_box, BoundingBox *hit_box, Estadopersonagem estado) {
    
    if (estado == SOCO_DIREITA) {
        attack_box->x = character->x + 155;
        attack_box->y = character->y + 85;
        attack_box->width = character->width - 155;
        attack_box->height = character->height - 240;
    
    } else if (estado == SOCO_ESQUERDA) {
        attack_box->x = character->x + 10;
        attack_box->y = character->y + 85;
        attack_box->width = character->width - 155;
        attack_box->height = character->height - 240;
    
    } else if (estado == CHUTE_DIREITA) {
        attack_box->x = character->x + 155;
        attack_box->y = character->y + 200;
        attack_box->width = character->width - 97;
        attack_box->height = character->height - 320;
    
    } else if (estado == CHUTE_ESQUERDA) {
        attack_box->x = character->x - 10;
        attack_box->y = character->y + 200;
        attack_box->width = character->width - 97;
        attack_box->height = character->height - 320;
    
    } else if (estado == ESPECIAL) {
        attack_box->x = character->x + 40;
        attack_box->y = character->y + 30;
        attack_box->width = character->width - 50;
        attack_box->height = character->height - 25;
    
    } else if (estado == FATAL) {
        attack_box->x = character->x;
        attack_box->y = character->y + 50;
        attack_box->width = character->width + 400;
        attack_box->height = character->height + 400;
    
    } else {
        attack_box->width = 0;
        attack_box->height = 0;
    }

    if (estado == ABAIXA) {
        hit_box->x = character->x + 60;
        hit_box->y = character->y + 170;
        hit_box->width = character->width - 120;
        hit_box->height = character->height - 190;
    
    } else if (estado == PULO) {
        hit_box->x = character->x + 60;
        hit_box->y = character->y + 70;
        hit_box->width = character->width - 120;
        hit_box->height = character->height - 190;
    
    } else if (estado == DEFESA) {
        hit_box->x = 0;
        hit_box->y = 0;
        hit_box->width = 0;
        hit_box->height = 0;
    
    } else {
        hit_box->x = character->x + 50;
        hit_box->y = character->y + 50;
        hit_box->width = character->width - 90;
        hit_box->height = character->height - 70;
    }
}

void draw_health_bar(float x, float y, int vida_atual, int vida_maxima, ALLEGRO_COLOR color, float bar_width) {

    float bar_height = 40;
    float health_ratio = (float)vida_atual / vida_maxima; // calcula a proporçao da vida atual em relaçao a vida maxima
    float current_bar_width = bar_width * health_ratio;   // calcula a largura da barra de vida atual (quanto de vida resta)

    al_draw_filled_rectangle(x, y, x + current_bar_width, y + bar_height, color);
    al_draw_rectangle(x, y, x + bar_width, y + bar_height, al_map_rgb(255, 255, 255), 2.0);
}

void draw_special_bar(float x, float y, int poder_atual, int poder_maximo, ALLEGRO_COLOR color, float bar_width) {
    
    float bar_height = 20;
    float special_ratio = (float)poder_atual / poder_maximo; // calcula a proporçao do poder especial atual em relação ao poder especial maximo
    float current_bar_width = bar_width * special_ratio;     // calcula a largura da barra de poder especial atual (quanto de poder especial resta)

    al_draw_filled_rectangle(x, y, x + current_bar_width, y + bar_height, color);
    al_draw_rectangle(x, y, x + bar_width, y + bar_height, al_map_rgb(255, 255, 255), 2.0);
}

void correct_position(Character *character1, Character *character2, BoundingBox *hit_box1, BoundingBox *hit_box2) {
    
    if (check_collision(*hit_box1, *hit_box2)) {
        
        if (character1->x < character2->x) { // Se o personagem 1 estiver à esquerda do personagem 2 move levemente os personagens para a posição oposta
            
            if (character1->x - SPEED >= -40) {
                character1->x -= SPEED;
            }
            if (character2->x + SPEED <= 1130) {
                character2->x += SPEED;
            }
        } else { // Se o personagem 1 estiver à direita do personagem 2 move levemente os personagens para a posição oposta
            
            if (character1->x + SPEED <= 1130) {
                character1->x += SPEED;
            }
            if (character2->x - SPEED >= -40) {
                character2->x -= SPEED;
            }
        }
    }
}

void character_state_animation(int estado, int estado2) {

    if (estado == PARADO_DIREITA) {
        toggle_parado = !toggle_parado;
    }
    if (estado == PARADO_ESQUERDA) {
        toggle_parado = !toggle_parado;
    }
    if (estado == ANDANDO_ESQUERDA) {
        toggle_esquerda = !toggle_esquerda;
    }
    if (estado == ANDANDO_DIREITA) {
        toggle_direita = !toggle_direita;
    }
    if (estado == PULO) {
        toggle_pulo = !toggle_pulo;
    }
    if (estado2 == PARADO_ESQUERDA) {
        toggle_parado2 = !toggle_parado2;
    }
    if (estado2 == PARADO_DIREITA) {
        toggle_parado2 = !toggle_parado2;
    }
    if (estado2 == ANDANDO_ESQUERDA) {
        toggle_esquerda2 = !toggle_esquerda2;
    }
    if (estado2 == ANDANDO_DIREITA) {
        toggle_direita2 = !toggle_direita2;
    }
    if (estado2 == PULO) {
        toggle_pulo2 = !toggle_pulo2;
    }
}