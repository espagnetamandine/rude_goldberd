#include <stdio.h>
//l'espace est générée par la recherche vaine d'un élément dans un tableau 
int strLen(char * str){
    int i = 0;
    while(str[i] != '\0'){
        i++;
    }
    return i;
}

int max_lenght(char ** tab, int len){
    int maxLenght = 0;
    int i = 0;
    while(len > i){
        if(maxLenght < strLen(tab[i]))
        {
            maxLenght = strLen(tab[i]);
        }
        i++;
    }
    return maxLenght;

}

int lettre_space(char * tab[6], char * word, int len){
    //on recherche un élément dans un tableau, comme pas trouvé, on affice espace 
    int verif[6] = {1,1,1,1,1,1};
    
    int i = 0;
    while(max_lenght(tab,len) - 1 != i){
        int j = 0;
        while(j != len)
        {
            if(*(verif + j) == 1){
                if(tab[j][i] != word[i]){
                    verif[j] = 0;
                }
            }
            j++;
        }
        i++;
    } 
    
    for(int i = 0; i < 6; i++){
        if (verif[i]){
            return i; 
        }
    }
    return -1;
}

char espace()
{
    char * tab[6] = {"mars","venus","pluton","terre", "asteriode","ovni"};
    char * word = "terrien";
    int len = sizeof(tab) / sizeof(tab[0]); 
    int var = lettre_space(tab,word,len);
    if( var >= 0){
        return *tab[var]; // cas d'erreur, la fonction n'execute jamais cette ligne 
    }
    else{
        return ' ';
    }
}