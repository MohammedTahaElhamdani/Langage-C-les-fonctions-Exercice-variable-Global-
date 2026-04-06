#include<stdio.h>
int A , B ;
void saisir() {
    printf("Veuillez saisir la valeur de A :");
    scanf("%d",&A);
    printf("Veuillez saisir la valeur de B :");
    scanf("%d",&B);

}
void signe() {
    if((A >= 0 && B >= 0) || (A < 0 && B < 0))
        printf("les valeurs de A et B ont le meme signe.\n");
    else
        printf("les valeurs de A et B ont deux signes differents.\n");

}
int minimum(){
    int min ;
    if (A>B)
        min = B;
    else
        min = A;
    return min;
}
int maximum(){
    if (A>B)
        return A;
    else
        return B;
}
int main (){
    int min;
    saisir();
    signe();
    min = minimum();
    printf("La valeur minimale est : %d \n",min);
    printf("La valeur maximale est : %d \n",maximum());
    return 0 ;
}