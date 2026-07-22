CC=gcc
CFLAGS=-Wall -Wextra -O2

$NAME: main.c
	$(CC) $(CFLAGS) -o $NAME main.c

clean:
	rm -f $NAME
