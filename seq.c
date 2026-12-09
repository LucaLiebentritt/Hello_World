#include <stdio.h>

int main(void)
{
    int i,untereGrenze,obereGrenze;
    printf("untere Grenze eingeben: ");
    scanf("%d", &untereGrenze);
    //scanf: Funktion zum Einlesen von Werten von der Standardeingabe
    printf("obere Grenze eingeben: ");
    scanf("%d", &obereGrenze);

    if(untereGrenze > obereGrenze)
    {
        printf("Die untere Grenze ist größer als die obere Grenze.\n");
        printf("Wir sind so frei, ihren Blödsinn zu korrigieren.\n");
        int temp = untereGrenze;
        untereGrenze = obereGrenze;
        obereGrenze = temp;
    }

    for (int i =untereGrenze; i <= obereGrenze; )
    //der erste Part der am Beginn der Schleife ausgeführt wird
    //der  zweite Part ist eine Bedingung, der überprüft wird, bevor die Schleife ausgeführt wird,
    //wenn sie nicht wahr ist wird sie übersprungen
    {
        printf("%d\n", i);
        i++; //i++: Inkrementoperator, erhöht den Wert von i um 1
    }
    for (int i = obereGrenze; i >= untereGrenze; i--)
    {
        printf("%d\n", i);
    }

    return 0;
}