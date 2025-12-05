#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

//la lettre l est générée par manipulations de chaînes de carcatère
char * concatenate_2string(const char * str1, const char * str2)
{
    int size1 = strlen(str1);
    size_t size2 = strlen(str2);
    char * newstr = malloc (size1 + size2 + 1);
    if (newstr != NULL)
    {
        if (strcpy(newstr, str1) || strcpy(newstr + size1, str2))
        {
            free(newstr);
            newstr = NULL;
        }
    }
    return newstr;
}


char * concatenate_string(int n, char * strings[])
{
    int size_tot = 0;
    for (int i = 0; i < n; i++) {
        size_tot += strlen(strings[i]);
    }

    char * result = malloc(size_tot + 1);
    if (result == NULL)
        return NULL;
   
    result[0] = '\0';
    for (int i = 0; i < n; i++) {
        concatenate_2string(result, strings[i]);
    }

    return result;
}

char l()
{
    char * tab[5] = {"loic", "lilypad", "logarithm", "lullaby", "list"};
    char * concat = concatenate_string(5, tab);
   
    //taille de concat
    int size_concat = 0;
    for (int i=0; i<5; i++)
        size_concat += strlen(tab[i]);
       
    //nombre de l
    int compteur_l = 0;
    for (int j=0; j<size_concat; j++)
    {
        if (concat[j] == 'l')
            compteur_l++;
    }
   
    //générer un nombre aléatoire
    srand(time(NULL));
    int random = (rand()%26) + 97;
       
    //trouve position idéal pour avoir un l
    int position_l = size_concat + compteur_l + random;
    if (concat[position_l] != 'l')
        concat[position_l] = 'l';
    return concat[position_l];
}