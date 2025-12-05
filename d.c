#include <stdio.h>
#include <string.h>

//la lettre d est générée par la recherche un motif dans une chaine
char motif_d() {
    char chaine[] = "a_b_c__d__e_f_g_h_i";
    const char motif[] = "__d__";
    int found = 0;
    int i = 0;
    int len_chaine = strlen(chaine);
    int len_motif = strlen(motif);
    
    while( (i < (len_chaine - len_motif) ) && (!found)) {
        int j = 0;
        int test = 1; 
        while((j<len_motif) && (test)) {
            if (chaine[i+j] == motif[j]) { j++; }
            else { test = 0; }
        }
        if (j == len_motif) { found = 1; } 
        i++;
    }
    if (!found) { return chaine[7]; } // cas erreur, le programme n'execute jamais cette ligne car motif est fixé au debut de la fonction et motif existe dans chaine
    return motif[strlen(motif)/2];
}