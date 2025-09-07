#include <stdio.h>
#include <stdlib.h>

/* les algo */

void triparbulles(int bulles[],int N){
	int i,j;
	int temp;
	
	printf("avant le tri :\n");
	printf("[");
	for(i = 0;i < N;i++){
		printf("%d ",bulles[i]);
	}
	printf("]\n");
	for(i = 0;i < N;i++){
		for(j = 0;j < N-1 ;j++){
			if(bulles[j]>bulles[j+1]){
				temp = bulles[j];
				bulles[j] = bulles[j+1];
				bulles[j+1] = temp;
			}
		}
	}
	
	printf("apres le tri :\n");
	printf("[");
	for(i = 0;i < N;i++){
		printf("%d ",bulles[i]);
	}
	printf("]\n");
}

void trouve(int bulles[],int N,int recherche){
	int i,trouve = 0;
	
	
	for(i = 0;i < N;i++){
		if(bulles[i] == recherche){
			trouve = 1;
			break;
		}
	}
	if(trouve == 1){
		printf("ce numero est trouver dans le tableau");
	}
	else{
		printf("ce numero ne trouve pas dans le tableau");
	}
}

int main(int argc, char *argv[]) {
	int nbr;
	int rech;
	int i;
	printf("entre les nombres des bulles que tu veux stoker :");
	scanf("%d",&nbr);
	int T[nbr];
	for(i = 0;i < nbr;i++){
		printf("remplir le tableau :");
	    scanf("%d",&T[i]);
	}
    // les tri 
	triparbulles(T,nbr);
	// les recherches
	printf("recherche un numero dans le tableau :");
	scanf("%d",&rech);
	trouve(T,nbr,rech);
	return 0;
}
