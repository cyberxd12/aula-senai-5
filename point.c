#include <stdio.h>

void cura(int *alvo);
void upgrade(int *alvo_vida, int *alvo_ataque);

int main(){
    
    int vida = 50, ataque = 10;

    printf("Status: Vida [%d] | Ataque [%d]\n", vida, ataque);
    
    int *ptr_vida = &vida;
    
    *ptr_vida = *ptr_vida - 20;

    printf("Ataque [%d]\n", vida);

    cura(&vida);

    printf("Status: Vida [%d] | Ataque [%d]\n", vida, ataque);

    upgrade(&vida,&ataque);
    
    printf("Status: Vida [%d] | Ataque [%d]\n", vida, ataque);

    return 0;
}

void cura(int *alvo){
    *alvo = *alvo + 100;

    printf("Curandeiro: Magia aplicada nas coordenadas %p!\n", *alvo);
}

void upgrade(int *alvo_vida,int *alvo_ataque){
        *alvo_vida = *alvo_vida * 2;
        *alvo_ataque = *alvo_ataque * 2;
        printf("Subiu de nivel!upgrade aplicado\n");
}
