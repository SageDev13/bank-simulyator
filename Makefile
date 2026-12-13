CC = gcc
CFLAGS = -Wall -Wextra -std=c99

bank: main.c
	$(CC) $(CFLAGS) main.c -o bank

clean:
	rm -f bank bank.exe
