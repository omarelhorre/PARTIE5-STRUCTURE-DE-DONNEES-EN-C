#include <stdio.h>
#include <stdlib.h>
void print_array(int *t,int n){  
   for(int i = 0;i<n;i++){
    if(i%10 == 0) printf("\n");   
        printf("%d ",t[i]);     
     }  
}
void main(void){
    FILE* myFile;
    myFile = fopen("data.bin","rb");
    if(myFile == NULL){
        perror("Erreur D'ouverture");
        exit(EXIT_FAILURE);
    }
    int* t = malloc(sizeof(int)*100);
    if(t==NULL){
        fclose(myFile);
        exit(EXIT_FAILURE);
    }

    int elemSuccRead = fread(t,sizeof(int),100,myFile); // is it okay to write 100 or should i calculate for each case?

    if(feof(myFile)) printf("le fichier contient moins de 100 entiers\n");
    else {
        printf("Erreur ");
        exit(EXIT_FAILURE);
    } 
    print_array(t,elemSuccRead);
    printf("\nprinted succefully");
    free(t);
    fclose(myFile);
}