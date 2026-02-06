all: p.out a.out a.exe f.out

cellule.o: cellule.c cellule.h
	gcc -Wall -Wextra -Werror -c cellule.c

liste.o: liste.c liste.h cellule.h
	gcc -Wall -Wextra -Werror -c liste.c
graphe.o: graphe.c graphe.h liste.h cellule.h
	gcc -Wall -Wextra -Werror -c graphe.c
file.o: file.c file.h parcours.h
	gcc -Wall -Wextra -Werror -c file.c
parcours.o: parcours.c parcours.h graphe.h
	gcc -Wall -Wextra -Werror -c parcours.c
prog_liste.o: prog_liste.c cellule.h liste.h
	gcc -Wall -Wextra -Werror -c prog_liste.c
prog_graphe.o: prog_graphe.c cellule.h liste.h graphe.h
	gcc -Wall -Wextra -Werror -c prog_graphe.c
prog_file.o: prog_file.c file.h parcours.h
	gcc -Wall -Wextra -Werror -c prog_file.c
prog_parcours.o: prog_parcours.c file.h parcours.h graphe.h
	gcc -Wall -Wextra -Werror -c prog_parcours.c
a.out: cellule.o liste.o prog_liste.o
	gcc -Wall -Wextra -Werror cellule.o liste.o prog_liste.o -o a.out
a.exe: cellule.o liste.o graphe.o prog_graphe.o
	gcc -Wall -Wextra -Werror cellule.o liste.o graphe.o prog_graphe.o -o a.exe
f.out: file.o parcours.o prog_file.o
	gcc -Wall -Wextra -Werror file.o parcours.o prog_file.o -o f.out
p.out: cellule.o liste.o file.o parcours.o graphe.o prog_parcours.o
	gcc -Wall -Wextra -Werror cellule.o liste.o file.o parcours.o graphe.o prog_parcours.o -o p.out
clean:
	del *.out *.exe *.o
run:
	./p.out
