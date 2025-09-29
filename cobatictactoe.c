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
    
    if(count % 2 == 0){
        /*printf("Choose your sign (X or O): ");
    scanf("%c", &sign);*/
        sign = 'X';
        player = 1;
    } else {
        sign = 'O';
        player = 2;


        printf("Move for player%d(1-9): ", player);
        scanf("%d", &index);
        if(index<1 || index>9){
            printf("allowed index is 1 to 9\n");
            continue;
        }
        if(position[index-1] == position[index-1] == 'o'){
            printf("Position is already occupied\n");
            continue;
        }   
        position[index-1] = sign;
        count++;

        for (i=0; i<9; i++){
            if (i%3 == 0)
                flag = 0;
                
            if(position[i] == sign)
                flag++;
            if(flag == 3){
                    winner = 1;
                    win(player, winner, position);
                
            }
        }
    flag = 0;
    for (i=0; i<3; i++){
        for (k=i; k<9; k=k+3){
            if(position[k] == sign)
                flag++;
        }
        if(flag == 3){
            winner = 1;
            win(player, winner, position);
        }
    }
    flag = 0;
    if((position[0] == sign && position[4] == sign && position[8] == sign) || (position[2] == sign && position[4] == sign && position[6] == sign)){
        winner = 1;
        win(player, winner, position);
    }

win(player, winner, position){
    printf("\n");
        printf("%c | %c | %c\n", position[0], position[1], position[2]);
        printf("---------\n"); 
        printf("%c | %c | %c\n", position[3], position[4], position[5]);
        printf("---------\n");
        printf("%c | %c | %c\n", position[6], position[7], position[8]);
        printf("\n");
    if(winner){
        printf("Player %d wins\n", player);
    }else{
        printf("It's a draw\n");
    }


}
}
    }
}

