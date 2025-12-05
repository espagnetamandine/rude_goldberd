#include <stdio.h>
//la lettre H est générée par le nombre de ligne lues dans un fichier .txt
char read_H() {
    int count = 0;
    char buf[100];
    FILE* f = fopen("nuit_info/test.txt", "r");
    if (!f) {
        printf("erreur ouverture fichier\n");
        return 1;
    }
    while (fgets(buf, 100, f) != 0) {
        count++;
    }
    return ('A'+count);
}