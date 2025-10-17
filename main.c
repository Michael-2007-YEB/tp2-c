#include <stdio.h>
#include <stdlib.h>

int main() {

    // INTRODUction


   /* // affichage de messages
    printf("CouCou!");
    printf("Comment ca va?");

    // variables
    int age; // déclaration
    age = 22;// initialisation

    float taille = 1.85;
    char caractere = 'z';
    printf("ton age est%d !",age);
    printf(" tu meures %f metres\n",taille);
    printf("%c\n",caractere);
    // calcul d'affichage
    age = age+10;
    printf("dans  10 ans,tu auras %d ans\n\n",age);

    printf("donne moi ton age : ");
    scanf("%d",&age);
    printf("en fait,tu m'as dit que tu avais %d ans!",age);


    // exercice 1
    int age = 0;
    printf("donne moi ton age : ");
    scanf("%d",&age);

    if (age<0 || age>200) {
    printf("EEREUR,pas possible!\n");
    } else if (age>= 0 &&  age< 18) {
        printf("tu es mineur ! \n");
    } else {
    printf(" tu es majeur! \n");

    }
    printf("au revoir");
     TP 1
    // EXERCICE 1

    int age = 0;
    printf("quel est ton age : ");
    scanf("%d",&age);
    printf("%d ans, tu es majeur ! \n",age);

    // EX 2
    printf("%f",(347 - 467)+120)/((17+95)*5);


    // EX 3
    float taille = 0;
    printf("donne moi ta taille en metres : ");
    scanf("%f",&taille);
    taille =taille * 100;
    printf("ta taille equivaut a %f centimetres\n",taille);


    printf("AU revoir ! \n");

    // EX 4
    int nb1 = 0;
     int nb2 = 0;
    printf("donne moi un nombre : ");
    scanf("%d",&nb1);
    printf(" ton premier nombre %d\n",nb1);
     printf("donne moi un nombre : ");
    scanf("%d",&nb2);
    printf("ton seuxieme nombre%d\n",nb2);
    if( nb1>nb2){
        printf("le plus grand nombre est %d",nb1);
    }else{
        printf("le plus gran nombre est %d",nb2);
    }
*/

    // EX 5
    float note1=0;
    float note2=0;
    float note3=0;
     float moyenne=0;
    printf("donne moi ta premiere note :");
    scanf("%f",&note1);
    printf("donne moi ta  deuci note :");
    scanf("%f",&note2);
    printf(" done moi ta troisieme note :");
    scanf("%f",&note3);
    moyenne=(note1+note2+note3)/3;
    printf("la moyenne est :%f\n",moyenne);
/*
    //exercice 9
    float taille =0;
    int poids = 0;
    float imc = 0;

    printf("Donne moi ton poids en kg :");
    scanf("%d",&poids);

    printf("Donne moi ta taille en metres");
    scanf("%f",
          &taille);

    imc = poids / (taille*taille);
     if(imc<16.5)
        {/
        printf("Denutrition\n");
     }else if( imc<18.5){
     printf("maigreur\n");
     }*/
return 0;
}

