CFLAGS = -Wall -Wextra
LDLIBS = -lm

# Répertoires
I_REP = img/
S_REP = src/
H_REP = include/
O_REP = obj/
B_REP = bin/
D_REP = doc/

EXE = $(B_REP)main
SRC = $(wildcard $(S_REP)*.c)
OBJ = $(SRC:$(S_REP)%.c=$(O_REP)%.o)



$(EXE) : $(OBJ) | $(B_REP) $(D_REP) 
	gcc $^ $(CFLAGS) $(LDLIBS) -o $@ -g

$(O_REP)%.o : $(S_REP)%.c | $(O_REP)
	gcc -c $< -o $@

$(B_REP) $(O_REP) :
	mkdir $@

# Générer la documentation avec Doxygen
doc:$(D_REP)
$(D_REP) :
	doxygen Doxyfile

# Créer une archive du projet
archive :
	tar -cvzf sokoban.tar.gz --exclude=$(O_REP) --exclude=$(B_REP) --exclude='sokoban.tar.gz' *

# Supprimer les fichiers générés
clean :
	rm -rf $(O_REP) $(B_REP) $(D_REP) sokoban.tar.gz

