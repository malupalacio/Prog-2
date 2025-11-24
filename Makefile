# Nome do compilador e flags
CC = gcc
CFLAGS = -Wall -g $(shell pkg-config allegro-5 allegro_image-5 allegro_main-5 allegro_font-5 allegro_ttf-5 allegro_primitives-5 --cflags)
LDFLAGS = $(shell pkg-config allegro-5 allegro_image-5 allegro_main-5 allegro_font-5 allegro_ttf-5 allegro_primitives-5 --libs)

# Arquivos objeto
objects = streetfighter.o characters.o display.o

# Regra padrão
all: streetfighter

# Regra para compilar o executável
streetfighter: $(objects)
	$(CC) $(CFLAGS) -o $@ $(objects) $(LDFLAGS)

# Regras para compilar os arquivos objeto
characters.o: characters.c characters.h
	$(CC) $(CFLAGS) -c $< -o $@

display.o: display.c display.h
	$(CC) $(CFLAGS) -c $< -o $@

streetfighter.o: streetfighter.c
	$(CC) $(CFLAGS) -c $< -o $@

# Limpeza dos arquivos objeto e executável
clean:
	rm -f $(objects)

purge: clean
	rm -f streetfighter

# .PHONY para evitar conflitos com arquivos de mesmo nome
.PHONY: all clean purge