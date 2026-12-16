CC=cc
CFLAGS=-std=c11 -Wall -Wextra -g
minic: src/*.c src/*.h
	$(CC) $(CFLAGS) -o $@ src/*.c
test: minic
	./tests/run.sh
clean:
	rm -f minic
