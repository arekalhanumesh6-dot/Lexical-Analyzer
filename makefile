SRC = $(filter-out normal.c, $(wildcard *.c))

OBJ = $(SRC:.c=.o)

a.out: $(OBJ)
	gcc $(OBJ) -o a.out

%.o: %.c
	gcc -c $< -o $@

clean:
	rm -f *.o a.out