//la lettre r est générée par la recherche dans un tableau de trois 
//chiffres tels que la somme est égale au code ascii de la lettre
char find_r() { // code ascii du r : 114 = 4 + 10 + 100
    int size = 8;
    int tab[] = {0, 0, 4, 5, 6, 10, 11, 100};
    int i = 0;
    int j = 0;
    int k = 0;
    int found = 0;
    int res = 0;
    char letter;
    
    while ((i < size-2) && (!found) ) { 
        j = i+1;
        k = size-1;
        
        while ((j<k) && (!found)) {
            res = tab[i] + tab[j] + tab[k];
            if (res == 'r') {
                found = 1;
                letter = 'r';
            }
            else if (res < 'r') { j++; }
            else { k--; }
        }
        i++;
    }
    return letter;
}