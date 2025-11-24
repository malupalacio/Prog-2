#include "characters.h"
#include "display.h"

int main() {

    al_init();
    al_init_primitives_addon();
    al_install_keyboard();
    al_init_image_addon();
    al_init_font_addon();
    al_init_ttf_addon();

    ALLEGRO_TIMER *timer = al_create_timer(1.0 / 60.0);                // 60 FPS
    ALLEGRO_TIMER *animation_timer = al_create_timer(ANIMATION_SPEED); // timer para animação
    ALLEGRO_TIMER *soco_timer = al_create_timer(6.2 / 60.0);           // timer para soco
    ALLEGRO_TIMER *chute_timer = al_create_timer(6.2 / 60.0);          // timer para chute
    ALLEGRO_TIMER *pulo = al_create_timer(12.5 / 60.0);                // timer para pulo
    ALLEGRO_TIMER *abaixa = al_create_timer(10.5 / 60.0);              // timer para abaixar
    ALLEGRO_TIMER *especial = al_create_timer(9.0 / 60.0);             // timer para especial
    ALLEGRO_TIMER *defesa = al_create_timer(9.0 / 60.0);               // timer para defesa
    ALLEGRO_TIMER *fatal = al_create_timer(16.0 / 60.0);               // timer para fatal
    ALLEGRO_EVENT_QUEUE *queue = al_create_event_queue();              // fila de eventos

    ALLEGRO_FONT *font = al_load_ttf_font("font/mini_pixel-7.ttf", 24, 0);
    ALLEGRO_FONT *font2 = al_load_ttf_font("font/mini_pixel-7.ttf", 44, 0);

    ALLEGRO_DISPLAY *disp = al_create_display(X_SCREEN, Y_SCREEN);

    if (!load_sprite())
    {
        al_destroy_display(disp);
        return -1;
    }

    // inicializa os personagens posicionados na tela
    Character character = init_character(1510, 540, al_get_bitmap_width(cara_parado1) * SCALE_FACTOR, al_get_bitmap_height(cara_parado1) * SCALE_FACTOR, cara_parado1, 200);
    Character character2 = init_character(470, 545, al_get_bitmap_width(cara2_parado1) * SCALE_FACTOR, al_get_bitmap_height(cara2_parado1) * SCALE_FACTOR, cara2_parado1, 200);

    // inicializa as areas de colisão
    BoundingBox attack_box1 = init_bounding_box(0, 0, 10, character.height);
    BoundingBox hit_box1 = init_bounding_box(character.x, character.y, character.width, character.height);
    BoundingBox attack_box2 = init_bounding_box(0, 0, 10, character2.height);
    BoundingBox hit_box2 = init_bounding_box(character2.x, character2.y, character2.width, character2.height);

    al_register_event_source(queue, al_get_keyboard_event_source());
    al_register_event_source(queue, al_get_display_event_source(disp));
    al_register_event_source(queue, al_get_timer_event_source(timer));
    al_register_event_source(queue, al_get_timer_event_source(animation_timer));
    al_register_event_source(queue, al_get_timer_event_source(soco_timer));
    al_register_event_source(queue, al_get_timer_event_source(chute_timer));
    al_register_event_source(queue, al_get_timer_event_source(pulo));
    al_register_event_source(queue, al_get_timer_event_source(abaixa));
    al_register_event_source(queue, al_get_timer_event_source(especial));
    al_register_event_source(queue, al_get_timer_event_source(defesa));
    al_register_event_source(queue, al_get_timer_event_source(fatal));

    // centraliza a janela manualmente
    int largura = 310;
    int altura = 190;
    al_set_window_position(disp, largura, altura);
    al_set_window_title(disp, "Street Fighter");

    al_start_timer(timer);           // inicia o temporizador principal do jogo
    al_start_timer(animation_timer); // inicia o temporizador de animação

    bool show_background = false;
    bool game_started = false;

    // menu
    bool intro_screen_active = true;
    int player1;
    bool intro_player2_screen = true;
    int player2;

    // fechar jogo
    bool close_game = false;

    // iniciar novo jogo
    bool new_game = false;

    // variaveis controle de jogo
    int cont2 = 0;
    int cont1 = 0;
    int rounds = 1;
    bool game_over = false;

    Estadopersonagem estado = PARADO_ESQUERDA;
    Estadopersonagem estado2 = PARADO_DIREITA;

    Estadopersonagem estado_anterior = ANDANDO_DIREITA;
    Estadopersonagem estado_anterior2 = ANDANDO_ESQUERDA;

    ALLEGRO_EVENT event;

    while (1 && event.keyboard.keycode != ALLEGRO_KEY_ESCAPE) {

        al_wait_for_event(queue, &event);

        if (event.type == ALLEGRO_EVENT_TIMER) {
            if (event.timer.source == timer) {
                if (show_background && al_get_timer_count(timer) < 4.0 * 60) {
                    
                    al_draw_bitmap(image, -300, -200, 0);
                    al_draw_text(font, al_map_rgb(255, 255, 255), (X_SCREEN / 2), 500, ALLEGRO_ALIGN_CENTRE, "Maria Luiza Palacio da Silva");
                } else {
                    al_clear_to_color(al_map_rgb(0, 0, 0));
                }
                show_background = !show_background;

                if ((!game_started && al_get_timer_count(timer) > 4.0 * 60) || new_game) {
                    al_draw_text(font, al_map_rgb(210, 210, 210), (X_SCREEN / 2), 310, ALLEGRO_ALIGN_CENTRE, "ENTER para iniciar o jogo");
                    al_draw_text(font, al_map_rgb(210, 210, 210), (X_SCREEN / 2), 350, ALLEGRO_ALIGN_CENTRE, "ESC para sair do jogo");
                    new_game = false;
                }

                if (game_started) {

                    if (intro_screen_active) {
                        display_player1_screen(font);
                    }
                    if (intro_screen_active == false) {
                        display_player2_screen(font, player1);
                        if (intro_player2_screen == false) {

                            if (player2 == 4) { // troca de fundo
                                al_draw_bitmap(image3, 0, 0, 0);
                            } else {
                                al_draw_bitmap(image2, 0, 0, 0);
                            }

                            // desenha a barra de vida dos personagens
                            draw_health_bar(100, 30, character2.vida, 200, al_map_rgb(33, 94, 33), 450); // Personagem 2 (lado esquerdo)
                            al_draw_text(font2, al_map_rgb(210, 210, 210), 60, 30, 0, "P2");
                            al_draw_text(font2, al_map_rgb(210, 210, 210), (X_SCREEN / 2) - 15, 30, ALLEGRO_ALIGN_CENTRE, "KO");
                            al_draw_textf(font, al_map_rgb(210, 210, 210), (X_SCREEN / 2) - 40, 70, 0, "Round: %d", rounds);
                            al_draw_text(font2, al_map_rgb(210, 210, 210), (X_SCREEN / 2) + 565, 30, 0, "P1");
                            draw_health_bar((X_SCREEN / 2) + 85, 30, character.vida, 200, al_map_rgb(0, 0, 255), 450); // Personagem 1 (lado direito)

                            // desenha a barra de poder especial dos personagens
                            draw_special_bar(100, 80, character2.poder, 300, al_map_rgb(255, 0, 0), 350);
                            draw_special_bar((X_SCREEN / 2) + 85, 80, character.poder, 300, al_map_rgb(255, 0, 0), 350);

                            switch (estado) {
                            case ANDANDO_DIREITA:
                                if (character.x < 1150 && character.y == 100) {
                                    character.x += SPEED + 10;
                                } else if (character.x < 1150) {
                                    character.x += SPEED;
                                }
                                estado_anterior = ANDANDO_DIREITA;
                                break;
                            case ANDANDO_ESQUERDA:
                                if (character.x > -50 && character.y == 100) {
                                    character.x -= SPEED + 10;
                                } else if (character.x > -50) {
                                    character.x -= SPEED;
                                }
                                estado_anterior = ANDANDO_ESQUERDA;
                                break;
                            case SOCO_DIREITA:
                                if (!al_get_timer_started(soco_timer)) {
                                    al_start_timer(soco_timer); // inicia o temporizador de soco quando o soco começa
                                }
                                break;
                            case SOCO_ESQUERDA:
                                if (!al_get_timer_started(soco_timer)) {
                                    al_start_timer(soco_timer);
                                }
                                break;
                            case CHUTE_DIREITA:
                                if (!al_get_timer_started(chute_timer)) {
                                    al_start_timer(chute_timer); // inicia o temporizador de soco quando o chute começa
                                }
                                break;
                            case CHUTE_ESQUERDA:
                                if (!al_get_timer_started(chute_timer)) {
                                    al_start_timer(chute_timer);
                                }
                                break;
                            case PULO:
                                if (!al_get_timer_started(pulo)) {
                                    al_start_timer(pulo);
                                }
                                character.y -= (SPEED * 8); // altura do pulo
                                character.y = 100;
                                break;
                            case ABAIXA:
                                if (!al_get_timer_started(abaixa)) {
                                    al_start_timer(abaixa);
                                }
                                character.y += (SPEED / 4); // altura da abaixada
                                character.y = 420;
                                break;
                            case ESPECIAL:
                                if (!al_get_timer_started(especial)) {
                                    al_start_timer(especial);
                                }
                            case DEFESA:
                                if (!al_get_timer_started(defesa)) {
                                    al_start_timer(defesa);
                                }
                                break;
                            case FATAL:
                                if (!al_get_timer_started(fatal) && character.poder >= 300) {
                                    al_start_timer(fatal);
                                }
                                if (estado_anterior == ANDANDO_DIREITA && character.poder >= 300) {
                                    character.x += SPEED * 5;
                                } else if (estado_anterior == ANDANDO_ESQUERDA && character.poder >= 300) {
                                    character.x -= SPEED * 5;
                                }
                                break;
                            default:
                                break;
                            }

                            // desenha o personagem com base no estado atual
                            ALLEGRO_BITMAP *sprite = NULL;
                            switch (estado) {
                            case PARADO_DIREITA:
                                if (player1 == 2) {
                                    sprite = toggle_parado ? cara4_parado3 : cara4_parado4;
                                } else {
                                    sprite = toggle_parado ? cara_parado3 : cara_parado4;
                                }
                                break;
                            case PARADO_ESQUERDA:
                                if (player1 == 2) {
                                    sprite = toggle_parado ? cara4_parado1 : cara4_parado2;
                                } else {
                                    sprite = toggle_parado ? cara_parado1 : cara_parado2;
                                }
                                break;
                            case ANDANDO_DIREITA:
                                if (player1 == 2) {
                                    sprite = toggle_direita ? cara4_direita : cara4_direita2;
                                } else {
                                    sprite = toggle_direita ? cara_direita : cara_direita2;
                                }
                                break;
                            case ANDANDO_ESQUERDA:
                                if (player1 == 2) {
                                    sprite = toggle_esquerda ? cara4_esquerda : cara4_esquerda2;
                                } else {
                                    sprite = toggle_esquerda ? cara_esquerda : cara_esquerda2;
                                }
                                break;
                            case SOCO_DIREITA:
                                if (player1 == 2) {
                                    sprite = cara4_soco_direita;
                                } else {
                                    sprite = cara_soco_direita;
                                }
                                break;
                            case SOCO_ESQUERDA:
                                if (player1 == 2) {
                                    sprite = cara4_soco_esquerda;
                                } else {
                                    sprite = cara_soco_esquerda;
                                }
                                break;
                            case CHUTE_DIREITA:
                                if (player1 == 2) {
                                    sprite = cara4_chute_direita;
                                } else {
                                    sprite = cara_chute_direita;
                                }
                                break;
                            case CHUTE_ESQUERDA:
                                if (player1 == 2) {
                                    sprite = cara4_chute_esquerda;
                                } else {
                                    sprite = cara_chute_esquerda;
                                }
                                break;
                            case PULO:
                                if (player1 == 2) {
                                    sprite = toggle_pulo ? cara4_pulo_esquerda : cara4_pulo_esquerda2;
                                } else {
                                    sprite = toggle_pulo ? cara_pulo_esquerda : cara_pulo_esquerda2;
                                }
                                break;
                            case ABAIXA:
                                if (player1 == 2) {
                                    sprite = cara4_abaixa_esquerda;
                                } else {
                                    sprite = cara_abaixa_esquerda;
                                }
                                break;
                            case ESPECIAL:
                                if (player1 == 2) {
                                    if (estado_anterior == ANDANDO_DIREITA) {
                                        sprite = cara4_especial_direita;
                                    } else {
                                        sprite = cara4_especial_esquerda;
                                    }
                                } else {
                                    if (estado_anterior == ANDANDO_DIREITA) {
                                        sprite = cara_especial_direita;
                                    } else {
                                        sprite = cara_especial_esquerda;
                                    }
                                }
                                break;
                            case DEFESA:
                                if (player1 == 2) {
                                    if (estado_anterior == ANDANDO_DIREITA) {
                                        sprite = cara4_defesa_direita;
                                    } else {
                                        sprite = cara4_defesa_esquerda;
                                    }
                                } else {
                                    if (estado_anterior == ANDANDO_DIREITA) {
                                        sprite = cara_defesa_direita;
                                    } else {
                                        sprite = cara_defesa_esquerda;
                                    }
                                }
                                break;
                            case FATAL:
                                if (player1 == 2) {
                                    if (estado_anterior == ANDANDO_DIREITA && character.poder >= 300) {
                                        sprite = cara4_fatal_direita;
                                    }
                                    else if (estado_anterior == ANDANDO_ESQUERDA && character.poder >= 300) {
                                        sprite = cara4_fatal_esquerda;
                                    } else {
                                        sprite = cara4_parado1;
                                    }
                                } else {
                                    if (estado_anterior == ANDANDO_DIREITA && character.poder >= 300) {
                                        sprite = cara_fatal_direita;
                                    } else if (estado_anterior == ANDANDO_ESQUERDA && character.poder >= 300) {
                                        sprite = cara_fatal_esquerda;
                                    } else {
                                        sprite = cara_parado1;
                                    }
                                }
                                break;
                            default:
                                break;
                            }

                            character.sprite = sprite;
                            if (sprite) {
                                float sprite_width = al_get_bitmap_width(sprite);
                                float sprite_height = al_get_bitmap_height(sprite);
                                al_draw_scaled_bitmap(
                                    sprite,
                                    0, 0, sprite_width, sprite_height,
                                    character.x, character.y,
                                    character.width, character.height,
                                    0);
                            }

                            switch (estado2) {
                            case ANDANDO_DIREITA:
                                if (character2.x < 1150 && character2.y == 100) {
                                    character2.x += SPEED + 10;
                                } else if (character2.x < 1150) {
                                    character2.x += SPEED;
                                }
                                estado_anterior2 = ANDANDO_DIREITA;
                                break;
                            case ANDANDO_ESQUERDA:
                                if (character2.x > -50 && character2.y == 100) {
                                    character2.x -= SPEED + 10;
                                } else if (character2.x > -50) {
                                    character2.x -= SPEED;
                                }
                                estado_anterior2 = ANDANDO_ESQUERDA;
                                break;
                            case SOCO_DIREITA:
                                if (!al_get_timer_started(soco_timer)) {
                                    al_start_timer(soco_timer); // nicia o temporizador de soco quando o soco começa
                                }
                                break;
                            case SOCO_ESQUERDA:
                                if (!al_get_timer_started(soco_timer)) {
                                    al_start_timer(soco_timer);
                                }
                                break;
                            case CHUTE_DIREITA:
                                if (!al_get_timer_started(chute_timer)) {
                                    al_start_timer(chute_timer); // inicia o temporizador de chute quando o soco começa
                                }
                                break;
                            case CHUTE_ESQUERDA:
                                if (!al_get_timer_started(chute_timer)) {
                                    al_start_timer(chute_timer);
                                }
                                break;
                            case PULO:
                                if (!al_get_timer_started(pulo)) {
                                    al_start_timer(pulo);
                                }
                                character2.y -= (SPEED * 8); // altura do pulo
                                character2.y = 100;
                                break;
                            case ABAIXA:
                                if (!al_get_timer_started(abaixa)) {
                                    al_start_timer(abaixa);
                                }
                                character2.y += (SPEED / 4);
                                character2.y = 420;
                                break;
                            case ESPECIAL:
                                if (!al_get_timer_started(especial)) {
                                    al_start_timer(especial);
                                }
                            case DEFESA:
                                if (!al_get_timer_started(defesa)) {
                                    al_start_timer(defesa);
                                }
                                break;
                            case FATAL:
                                if (!al_get_timer_started(fatal) && character2.poder >= 300) {
                                    al_start_timer(fatal);
                                }
                                if (estado_anterior2 == ANDANDO_DIREITA && character2.poder >= 300) {
                                    character2.x += SPEED * 5;
                                } else if (estado_anterior2 == ANDANDO_ESQUERDA && character2.poder >= 300) {
                                    character2.x -= SPEED * 5;
                                }
                                break;
                            default:
                                break;
                            }

                            // Desenha o personagem 2 com base no estado atual
                            ALLEGRO_BITMAP *sprite2 = NULL;
                            switch (estado2) {
                            case PARADO_ESQUERDA:
                                if (player2 == 4) {
                                    sprite2 = toggle_parado2 ? cara3_parado1 : cara3_parado2;
                                } else {
                                    sprite2 = toggle_parado2 ? cara2_parado1 : cara2_parado2;
                                }
                                break;
                            case PARADO_DIREITA:
                                if (player2 == 4) {
                                    sprite2 = toggle_parado2 ? cara3_parado3 : cara3_parado4;
                                } else {
                                    sprite2 = toggle_parado2 ? cara2_parado3 : cara2_parado4;
                                }
                                break;
                            case ANDANDO_DIREITA:
                                if (player2 == 4) {
                                    sprite2 = toggle_direita2 ? cara3_direita : cara3_direita2;
                                } else {
                                    sprite2 = toggle_direita2 ? cara2_direita : cara2_direita2;
                                }
                                break;
                            case ANDANDO_ESQUERDA:
                                if (player2 == 4) {
                                    sprite2 = toggle_esquerda2 ? cara3_esquerda : cara3_esquerda2;
                                } else {
                                    sprite2 = toggle_esquerda2 ? cara2_esquerda : cara2_esquerda2;
                                }
                                break;
                            case SOCO_DIREITA:
                                if (player2 == 4) {
                                    sprite2 = cara3_soco_direita;
                                } else {
                                    sprite2 = cara2_soco_direita;
                                }
                                break;
                            case SOCO_ESQUERDA:
                                if (player2 == 4) {
                                    sprite2 = cara3_soco_esquerda;
                                } else {
                                    sprite2 = cara2_soco_esquerda;
                                }
                                break;
                            case CHUTE_DIREITA:
                                if (player2 == 4) {
                                    sprite2 = cara3_chute_direita;
                                } else {
                                    sprite2 = cara2_chute_direita;
                                }
                                break;
                            case CHUTE_ESQUERDA:
                                if (player2 == 4) {
                                    sprite2 = cara3_chute_esquerda;
                                }
                                else {
                                    sprite2 = cara2_chute_esquerda;
                                }
                                break;
                            case PULO:
                                if (player2 == 4) {
                                    sprite2 = toggle_pulo2 ? cara3_pulo_direita : cara3_pulo_direita2;
                                } else {
                                    sprite2 = toggle_pulo2 ? cara2_pulo_direita : cara2_pulo_direita2;
                                }
                                break;
                            case ABAIXA:
                                if (player2 == 4) {
                                    sprite2 = cara3_abaixa_direita;
                                } else {
                                    sprite2 = cara2_abaixa_direita;
                                }
                                break;
                            case ESPECIAL:
                                if (player2 == 4) {
                                    if (estado_anterior2 == ANDANDO_DIREITA) {
                                        sprite2 = cara3_especial_direita;
                                    } else {
                                        sprite2 = cara3_especial_esquerda;
                                    }
                                } else {
                                    if (estado_anterior2 == ANDANDO_DIREITA) {
                                        sprite2 = cara2_especial_direita;
                                    } else {
                                        sprite2 = cara2_especial_esquerda;
                                    }
                                }
                                break;
                            case DEFESA:
                                if (player2 == 4) {
                                    if (estado_anterior2 == ANDANDO_DIREITA) {
                                        sprite2 = cara3_defesa_direita;
                                    } else {
                                        sprite2 = cara3_defesa_esquerda;
                                    }
                                } else {
                                    if (estado_anterior2 == ANDANDO_DIREITA) {
                                        sprite2 = cara2_defesa_direita;
                                    } else {
                                        sprite2 = cara2_defesa_esquerda;
                                    }
                                }
                                break;
                            case FATAL:
                                if (player2 == 4) {
                                    if (estado_anterior2 == ANDANDO_DIREITA && character2.poder >= 300) {
                                        sprite2 = cara3_fatal_direita;
                                    }
                                    else if (estado_anterior2 == ANDANDO_ESQUERDA && character2.poder >= 300) {
                                        sprite2 = cara3_fatal_esquerda;
                                    } else {
                                        sprite2 = cara3_parado1;
                                    }
                                } else {
                                    if (estado_anterior2 == ANDANDO_ESQUERDA && character2.poder >= 300) {
                                        sprite2 = cara2_fatal_esquerda;
                                    } else if (estado_anterior2 == ANDANDO_DIREITA && character2.poder >= 300) {
                                        sprite2 = cara2_fatal_direita;
                                    } else {
                                        sprite2 = cara2_parado1;
                                    }
                                }
                                break;
                            default:
                                break;
                            }

                            character2.sprite = sprite2;
                            if (sprite2) {
                                float sprite_width = al_get_bitmap_width(sprite2);
                                float sprite_height = al_get_bitmap_height(sprite2);
                                al_draw_scaled_bitmap(
                                    sprite2,
                                    0, 0, sprite_width, sprite_height,
                                    character2.x, character2.y,
                                    character2.width, character2.height,
                                    0);
                            }

                            // atualiza as áreas de colisão
                            update_bounding_boxes(&character, &attack_box1, &hit_box1, estado);
                            update_bounding_boxes(&character2, &attack_box2, &hit_box2, estado2);
                            correct_position(&character, &character2, &hit_box1, &hit_box2); // verifica e arruma as areas dos personagens se elas se colidem

                            // verifica colisão entre areas de ataque e de atingido (personagem 1)
                            if (estado == SOCO_DIREITA && check_collision(attack_box1, hit_box2)) {
                                if (character2.vida >= 0) {
                                    character2.vida -= 2;
                                    if (character2.vida < 0)
                                        character2.vida = 0; // controle para evitar vida negativa
                                }

                                if (character.poder < 300){
                                    character.poder += 2;
                                }
                            }

                            if (estado == SOCO_ESQUERDA && check_collision(attack_box1, hit_box2)) {
                                if (character2.vida >= 0) {
                                    character2.vida -= 2;
                                    if (character2.vida < 0)
                                        character2.vida = 0; // controle para evitar vida negativa
                                }
                            }

                            if (estado == CHUTE_DIREITA && check_collision(attack_box1, hit_box2)) {
                                if (character2.vida >= 0) {
                                    character2.vida -= 2;
                                    if (character2.vida < 0)
                                        character2.vida = 0; // controle para evitar vida negativa
                                }
                            }

                            if (estado == CHUTE_ESQUERDA && check_collision(attack_box1, hit_box2)) {
                                if (character2.vida >= 0) {
                                    character2.vida -= 2;
                                    if (character2.vida < 0)
                                        character2.vida = 0; // controle para evitar vida negativa
                                }

                                if (character.poder < 300) {
                                    character.poder += 1;
                                }
                            }

                            if (estado == ESPECIAL && check_collision(attack_box1, hit_box2)) {
                                if (character2.vida >= 0) {
                                    character2.vida -= 5;
                                    if (character2.vida < 0)
                                        character2.vida = 0; // controle para evitar vida negativa
                                }
                            }

                            if (estado == FATAL && check_collision(attack_box1, hit_box2) && character.poder >= 300) {
                                if (character2.vida >= 0) {
                                    character2.vida -= 60;
                                    if (character2.vida < 0)
                                        character2.vida = 0; // controle para evitar vida negativa
                                }
                            }

                            // Verifica colisão entre áreas de ataque e de atingido (personagem 2)
                            if (estado2 == SOCO_DIREITA && check_collision(attack_box2, hit_box1)) {
                                if (character.vida >= 0) {
                                    character.vida -= 2;
                                    if (character.vida < 0)
                                        character.vida = 0; // controle para evitar vida negativa
                                }
                            }

                            if (estado2 == SOCO_ESQUERDA && check_collision(attack_box2, hit_box1)) {
                                if (character.vida >= 0) {
                                    character.vida -= 2;
                                    if (character.vida < 0)
                                        character.vida = 0; // controle para evitar vida negativa
                                }

                                if (character2.poder < 300) {
                                    character2.poder += 2;
                                }
                            }

                            if (estado2 == CHUTE_DIREITA && check_collision(attack_box2, hit_box1)) {
                                if (character.vida >= 0) {
                                    character.vida -= 2;
                                    if (character.vida < 0)
                                        character.vida = 0;
                                }

                                if (character2.poder < 300){
                                    character2.poder += 1;
                                }
                            }

                            if (estado2 == CHUTE_ESQUERDA && check_collision(attack_box2, hit_box1)) {
                                if (character.vida >= 0) {
                                    character.vida -= 2;
                                    if (character.vida < 0)
                                        character.vida = 0;
                                }
                            }

                            if (estado2 == ESPECIAL && check_collision(attack_box2, hit_box1)) {
                                if (character.vida >= 0) {
                                    character.vida -= 5;
                                    if (character.vida < 0)
                                        character.vida = 0;
                                }
                            }

                            if (estado2 == FATAL && check_collision(attack_box2, hit_box1) && character2.poder >= 300) {
                                if (character.vida >= 0) {
                                    character.vida -= 60;
                                    if (character.vida < 0)
                                        character.vida = 0;
                                }
                            }

                            // game
                            if (rounds <= 2) {
                                if (character.vida <= 0 || character2.vida <= 0) {
                                    if (character.vida <= 0) {
                                        cont2++;
                                        character.vida = 200;
                                        character2.vida = 200;
                                        rounds++;
                                    } else {
                                        cont1++;
                                        character.vida = 200;
                                        character2.vida = 200;
                                        rounds++;
                                    }
                                    if (cont1 == 2 || cont2 == 2) {
                                        game_over = true;
                                    }
                                }
                            }
                            else if (rounds == 3) {
                                if (character.vida <= 0 || character2.vida <= 0) {
                                    if (character.vida <= 0) {
                                        cont2++;
                                        character.vida = 200;
                                        character2.vida = 200;
                                        rounds++;
                                    } else {
                                        cont1++;
                                        character.vida = 200;
                                        character2.vida = 200;
                                        rounds++;
                                    }
                                    if (cont1 == 2 && cont2 == 1) {
                                        game_over = true;
                                    } else if (cont2 == 2 && cont1 == 1) {
                                        game_over = true;
                                    }
                                }
                            }
                            else {
                                game_over = true;
                            }
                        }
                    }
                }
                al_flip_display();
            } else if (event.timer.source == animation_timer) {
                character_state_animation(estado, estado2);
            } else if (event.timer.source == soco_timer) {

                al_stop_timer(soco_timer); // para o temporizador de soco
                if (estado_anterior2 == ANDANDO_DIREITA) {
                    estado2 = PARADO_DIREITA;
                } else if (estado_anterior2 == ANDANDO_ESQUERDA) {
                    estado2 = PARADO_ESQUERDA;
                }
                if (estado_anterior == ANDANDO_DIREITA) {
                    estado = PARADO_DIREITA;
                }
                if (estado_anterior == ANDANDO_ESQUERDA) {
                    estado = PARADO_ESQUERDA;
                }
            } else if (event.timer.source == chute_timer) {

                al_stop_timer(chute_timer); // para o temporizador de chute
                if (estado_anterior2 == ANDANDO_DIREITA) {
                    estado2 = PARADO_DIREITA;
                } else if (estado_anterior2 == ANDANDO_ESQUERDA) {
                    estado2 = PARADO_ESQUERDA;
                }
                if (estado_anterior == ANDANDO_DIREITA) {
                    estado = PARADO_DIREITA;
                }
                if (estado_anterior == ANDANDO_ESQUERDA) {
                    estado = PARADO_ESQUERDA;
                }
            } else if (event.timer.source == pulo) {

                al_stop_timer(pulo);
                character2.y = 400;
                character.y = 400;
                if (estado_anterior2 == ANDANDO_DIREITA) {
                    estado2 = PARADO_DIREITA;
                } else if (estado_anterior2 == ANDANDO_ESQUERDA) {
                    estado2 = PARADO_ESQUERDA;
                }
                if (estado_anterior == ANDANDO_DIREITA) {
                    estado = PARADO_DIREITA;
                }
                if (estado_anterior == ANDANDO_ESQUERDA) {
                    estado = PARADO_ESQUERDA;
                }
            } else if (event.timer.source == abaixa) {

                al_stop_timer(abaixa);
                character2.y = 400; // volta para altura normal
                character.y = 400;  // volta para altura normal
                if (estado_anterior2 == ANDANDO_DIREITA) {
                    estado2 = PARADO_DIREITA;
                } else if (estado_anterior2 == ANDANDO_ESQUERDA) {
                    estado2 = PARADO_ESQUERDA;
                } 
                if (estado_anterior == ANDANDO_DIREITA) {
                    estado = PARADO_DIREITA;
                } 
                if (estado_anterior == ANDANDO_ESQUERDA) {
                    estado = PARADO_ESQUERDA;
                }
            } else if (event.timer.source == especial) {

                al_stop_timer(especial);
                if (estado_anterior2 == ANDANDO_DIREITA) {
                    estado2 = PARADO_DIREITA;
                } else if (estado_anterior2 == ANDANDO_ESQUERDA) {
                    estado2 = PARADO_ESQUERDA;
                }
                if (estado_anterior == ANDANDO_DIREITA) {
                    estado = PARADO_DIREITA;
                }
                if (estado_anterior == ANDANDO_ESQUERDA) {
                    estado = PARADO_ESQUERDA;
                }
            } else if (event.timer.source == defesa) {

                al_stop_timer(defesa);
                if (estado_anterior2 == ANDANDO_DIREITA) {
                    estado2 = PARADO_DIREITA;
                } else if (estado_anterior2 == ANDANDO_ESQUERDA) {
                    estado2 = PARADO_ESQUERDA;
                }
                if (estado_anterior == ANDANDO_DIREITA) {
                    estado = PARADO_DIREITA;
                } else if (estado_anterior == ANDANDO_ESQUERDA) {
                    estado = PARADO_ESQUERDA;
                }
            } else if (event.timer.source == fatal) {

                al_stop_timer(fatal);
                if (estado_anterior2 == ANDANDO_DIREITA) {
                    estado2 = PARADO_DIREITA;
                } else if (estado_anterior2 == ANDANDO_ESQUERDA) {
                    estado2 = PARADO_ESQUERDA;
                }
                if (estado_anterior == ANDANDO_DIREITA) {
                    estado = PARADO_DIREITA;
                } else if (estado_anterior == ANDANDO_ESQUERDA) {
                    estado = PARADO_ESQUERDA;
                }
            }
        }
        else if (event.type == ALLEGRO_EVENT_KEY_DOWN) {
            if (!game_started && al_get_timer_count(timer) > 4.0 * 60) {
                if (event.keyboard.keycode == ALLEGRO_KEY_ENTER) {
                    game_started = true;
                }
            } else if (game_started) {

                if (intro_screen_active) {
                    if (event.keyboard.keycode == ALLEGRO_KEY_1) {
                        intro_screen_active = false;
                        player1 = 1;
                    }
                    if (event.keyboard.keycode == ALLEGRO_KEY_2) {
                        intro_screen_active = false;
                        player1 = 2;
                    }
                }

                if (intro_player2_screen) {
                    if (event.keyboard.keycode == ALLEGRO_KEY_3) {
                        intro_player2_screen = false;
                        player2 = 3;
                    }
                    if (event.keyboard.keycode == ALLEGRO_KEY_4) {
                        intro_player2_screen = false;
                        player2 = 4;
                    }
                }

                if (event.keyboard.keycode == ALLEGRO_KEY_ESCAPE) {
                    close_game = true;
                    game_started = false;

                    if (close_game) {
                        display_close_screen(font);
                        al_flip_display();
                        al_rest(3.0);
                        break;
                    }
                }

                // define o estado seguinte com base na tecla pressionada
                if (event.keyboard.keycode == ALLEGRO_KEY_RIGHT) {
                    estado = ANDANDO_DIREITA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_LEFT) {
                    estado = ANDANDO_ESQUERDA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_P) {
                    estado = SOCO_DIREITA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_O) {
                    estado = SOCO_ESQUERDA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_L) {
                    estado = CHUTE_DIREITA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_K) {
                    estado = CHUTE_ESQUERDA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_UP) {
                    estado = PULO;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_DOWN) {
                    estado = ABAIXA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_ENTER) {
                    estado = ESPECIAL;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_SPACE) {
                    estado = DEFESA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_J) {
                    estado = FATAL;
                }

                // jogador 2
                if (event.keyboard.keycode == ALLEGRO_KEY_D) {
                    estado2 = ANDANDO_DIREITA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_A) {
                    estado2 = ANDANDO_ESQUERDA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_E) {
                    estado2 = SOCO_DIREITA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_Q) {
                    estado2 = SOCO_ESQUERDA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_X) {
                    estado2 = CHUTE_DIREITA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_Z) {
                    estado2 = CHUTE_ESQUERDA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_W) {
                    estado2 = PULO;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_S) {
                    estado2 = ABAIXA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_F) {
                    estado2 = ESPECIAL;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_T) {
                    estado2 = DEFESA;
                } else if (event.keyboard.keycode == ALLEGRO_KEY_G) {
                    estado2 = FATAL;
                }
            }
        } else if (event.type == ALLEGRO_EVENT_KEY_UP) {
            if (game_started) {
                // quando a tecla solta, volta para o estado parado
                if (event.keyboard.keycode == ALLEGRO_KEY_RIGHT || event.keyboard.keycode == ALLEGRO_KEY_LEFT) {
                    if (estado_anterior == ANDANDO_DIREITA) {
                        estado = PARADO_DIREITA;
                    }
                    if (estado_anterior == ANDANDO_ESQUERDA) {
                        estado = PARADO_ESQUERDA;
                    }
                } 
                if (event.keyboard.keycode == ALLEGRO_KEY_D || event.keyboard.keycode == ALLEGRO_KEY_A) {
                    if (estado_anterior2 == ANDANDO_DIREITA) {
                        estado2 = PARADO_DIREITA;
                    } else if (estado_anterior2 == ANDANDO_ESQUERDA) {
                        estado2 = PARADO_ESQUERDA;
                    }
                }
            }
        } else if (event.type == ALLEGRO_EVENT_DISPLAY_CLOSE || (event.type == ALLEGRO_EVENT_KEY_DOWN && event.keyboard.keycode == ALLEGRO_KEY_ESCAPE) || game_over) {
            // mensagem de quem ganhou
            if (game_over) {
                al_clear_to_color(al_map_rgb(0, 0, 0));
                al_draw_text(font, al_map_rgb(255, 255, 255), X_SCREEN / 2, Y_SCREEN / 2, ALLEGRO_ALIGN_CENTRE, cont1 == 2 ? "Player 1 Ganhou!" : "Player 2 Ganhou!");
                al_flip_display();
                al_rest(5.0);
            }
            break; // Encerra o programa se o jogador fechar a janela ou pressionar Esc
        }
    }

    // libera memória alocada
    free_image();

    // destroi os objetos criados
    al_destroy_font(font);
    al_destroy_display(disp);
    al_destroy_timer(timer);
    al_destroy_timer(animation_timer);
    al_destroy_event_queue(queue);

    al_destroy_timer(soco_timer);
    al_destroy_timer(chute_timer);
    al_destroy_timer(pulo);
    al_destroy_timer(abaixa);
    al_destroy_timer(especial);
    al_destroy_timer(defesa);
    al_destroy_timer(fatal);

    return 0;
}
