#include <stdio.h>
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
int main()
{
    int etudiants;
    float TOTAL = 0.0;

    printf("entrez les nombres des etudiants: \n");
    scanf("%d", &etudiants);

    float notes[30];
    for (int i = 0; i < etudiants; i++)
    {
        printf("Saisir les notes: \n");
        scanf("%f", &notes[i]);
        TOTAL += notes[i];
    }
    float MOYENNE = TOTAL / etudiants;
    printf("la moyenne de classe : %.2f", MOYENNE);
    return 0;
}
