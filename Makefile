CC = cc
CFLAGS = -std=c11 -Wall -Wextra
LDLIBS = -lm -lpthread -ldl

rosary: rosary.c mysteries.c prayers.c audio.c mysteries.h prayers.h vendor/miniaudio.h
	$(CC) $(CFLAGS) rosary.c mysteries.c prayers.c audio.c -o rosary $(LDLIBS)

clean:
	rm -f rosary

.PHONY: clean