#include <stdio.h>

// player vs player

int main(){
    int winner = 0, count = 0; // winner = 0 means not win yet, so the game still goes on, count = how many turns have been played
    int position[9], index, sign, player, flag, i, k, j;


    for(i = 0; i < 9; i++){
        position[i]=" ";
    }

    while(winner == 0 && count < 9){
        flag = 0;
        printf("\n");
        printf("%c | %c | %c\n", position[0], position[1], position[2]);
        printf("---------\n"); 
        printf("%c | %c | %c\n", position[3], position[4], position[5]);
        printf("---------\n");
        printf("%c | %c | %c\n", position[6], position[7], position[8]);
        printf("\n");
    }
    if(count % 2 == 0){
        /*printf("Choose your sign (X or O): ");
    scanf("%c", &sign);*/
        sign = 'X';
        player = 1;
    } else {
        sign = 'O';
        player = 2;
}
}