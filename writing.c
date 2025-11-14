#include <stdio.h>
#include <stdlib.h>
void main(void){
    FILE* myFile;
    myFile = fopen("data.bin","wb");
    if (myFile == NULL){
        printf("erreur");
        exit(1);
    }
    printf("entrer combien de valeurs vous voulez entrer ");
    int taille;
    scanf("%d",&taille);
    int* tab = (int*) malloc(sizeof(int) * taille);
    if(tab == NULL)
    {
        perror("Erreur");
        exit(EXIT_FAILURE);
    }

    for(int i = 0;i<taille;i++){
        tab[i] = i;
    }
    fwrite(tab,sizeof(int),taille,myFile);
    printf("copied succesfully");
}