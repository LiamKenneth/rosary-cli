CC = cc
CFLAGS = -std=c11 -Wall -Wextra

rosary: rosary.c mysteries.c prayers.c mysteries.h prayers.h
	$(CC) $(CFLAGS) rosary.c mysteries.c prayers.c -o rosary

clean:
	rm -f rosary

.PHONY: clean