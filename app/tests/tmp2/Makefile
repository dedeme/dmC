PRG = tmp

C_FILES = $(wildcard src/*.c)
H_FILES = $(wildcard include/*.h)

CFLAGS = -Wall -rdynamic
FILES = $(C_FILES) $(H_FILES)
bin/$(PRG): $(FILES)
	gcc $(CFLAGS) $(FILES) -o bin/$(PRG) \
	  -Iinclude \
		-lpthread -lm
