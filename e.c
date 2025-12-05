// la lettre e est générée par le calcul du nombre d'occurrence de chaque lettre 
//dans une chaine "name" telle que e apparaît le plus grand nombre de fois
int  max_tab(int* tab) {
    int imax = 0;
    for (int i=0; i<26; i++) {
        if (tab[i] > tab[imax]) 
            imax = i;
    }
    return imax;
}

char lettre_e() {
    char* name = "les douze coups de minuit eeeeeeeeeeee";
    int alphabet[26]; 
    for (int i=0; i<26; i++) {
        alphabet[i] = 0;
    }
    
    int i=0;
    while (*(name+i) != '\0') {
        alphabet[*(name+i) - 'a'] += 1;
        i++;
    }
    return ('a'+ max_tab(alphabet));
}