#include <time.h>
#include <stdio.h>
#include <stdlib.h>

//la lettre o est générée par méthode aléatoire
char random_o() {
    srand(time(NULL));
    int letter = (rand()%26) + 97; //entre 0 et 25 => entre 97 et 122 
    while (letter != 'o') { 
        letter = (rand()%26) + 97 ;
    }
    return letter;
}
