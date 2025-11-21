o = -o
main : main.c libraries.c
	gcc $(o) main main.c libraries.c