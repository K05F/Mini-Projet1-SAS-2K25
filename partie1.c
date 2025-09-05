#include <stdio.h>
float calculerMoyenne(int notes[], int n)
{
    float total= 0;
    
    for (int i = 0; i < n; i++)
    {
        total += notes[i];
    }
    float moyenne = total / n;
    return moyenne;
}
int trouverMax(int notes[], int n)
{
    int MAX = notes[0]; 
    for (int i = 0; i < n; i++)
    {
        if (MAX < notes[i])
        {
            MAX = notes[i];
        }
    }
    return MAX;
}
int trouverMin(int notes[], int n)
{
    int MIN = notes[0];
    for (int i = 0; i < n; i++)
    {
        if (MIN > notes[i])
        {
            MIN = notes[i];
        } 
    }
    return MIN;
}
int compterReussites(int notes[], int n)
{
    int reussites = 0;
    for (int i = 0; i < n; i++)
    {
        if (notes[i]>= 10)
        {
            reussites++;
        }
    }
    return reussites;
}
int main()
{
    int etudiants;
    float TOTAL = 0.0;
    int note[30];

    printf("entrez les nombres des etudiants: \n");
    scanf("%d", &etudiants);
        for (int i = 0; i < etudiants; i++)
    {
        printf("Saisir les notes: \n");
        scanf("%d", &note[i]);
    }
    
    printf("la moyenne de classe : %.2f\n", calculerMoyenne(note, etudiants));
    printf("la note plus elvee de classe : %d\n", trouverMax(note, etudiants));
    printf("la note plus minimum de classe : %d\n", trouverMin(note, etudiants));
    printf("le nombre des reuissites: %d\n", compterReussites(note, etudiants));

    return 0;
}
