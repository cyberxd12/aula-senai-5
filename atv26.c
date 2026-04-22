#include <stdio.h>

void cura(int *alvo);
void upgrade(int *alvo_vida,int *alvo_ataque);

int main(){
    int vida = 50, ataque = 10;
    int *ptr_vida = &vida, *ataque = &ataque;

    printf("Status: Vida [%d] | Ataque [%d]\n", vida, ataque);

    *ptr_vida = *ptr_vida - 20;

    printf("Ataque [%d]\n", vida);

    cura(&vida);

    printf("Status: Vida [%d] | Ataque [%d]\n", vida, ataque);

    upgrade(&vida,&ataque);

    return 0;
}

void cura(int *alvo){
    *alvo = *alvo + 100;

    printf("Curandeiro: Magia aplicada nas coordenadas %p!\n");
}

void upgrade(int *alvo_vida,int *alvo_ataque){
        *alvo_vida = *alvo_vida * 2;
        *alvo_ataque = *alvo_ataque * 2;
}