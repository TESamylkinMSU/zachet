all : 6.o func.o
	gcc 6.o func.o && rm *.o && ./a.out
func.o: func.c
	gcc -c func.c
6.o: 6.c
	gcc -c 6.c
 
