

#include <stdio.h>
char board[3][3];
void initBoard(){
    char cell='1';
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            board[i][j]=cell++;
        }
    }
}
void printBoard(){
    printf("\n");
    
    for(int i=0;i<3;i++){
        printf("%c | %c | %c \n",board[i][0], board[i][1], board[i][2]);
        if(i<2){
            printf("---+---+---\n");
        }
    }
    printf("\n");
}
int checkwin(){
    for(int i=0;i<3;i++){
        if(board[i][0]==board[i][1]&&board[i][1]==board[i][2]){
            return 1;
        }
        if(board[0][i]== board[1][i]&& board[1][i]==board[2][i]){
            return 1;
        }
    }
        if(board[0][0]==board[1][1]&& board[1][1]==board[2][2]){
            return 1;
        }
        if(board[0][2]==board[1][1]&&board[1][1]==board[2][0]){
            return 1;
        }
        return 0;
    
}
int isBoardFull(){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(board[i][j]!='X'&& board[i][j]!='O'){
                return 0;
            }
        }
    }
    return 1;
}


int main()
{
    int choice, row, col;
    char player='X';
    int status='0';
    initBoard();
    printf("===Tic-Tac-Toe===\n");
    printf("Player1:X | Player2:O\n");
    printf("Type a number(1-9)in the output box and press Enter.\n");
    scanf("%d",&choice);
    while(status==0){
        printBoard();
        printf("Player %c, Enter a cell number(1-9): \n",player);
        if(choice!='1'){
            while(getchar()!='\n');
            printf("Invaild input. Enter a number(1-9).\n");
            continue;
            
        }
        if(choice<1 || choice >9){
            printf("Out of range. Choose a number between 1 and 9\n");
            continue;
        }
        row= (choice-1)/3;
        col = (choice-1)%3;
        if(board[row][col]=='X'|| board[row][col]=='0'){
            printf("Cell is already taken. Pick another one.\n");
            continue;
        }
        board[row][col]=player;
        
        if (checkwin()){
            printBoard();
            printf("Player %c wins!\n",player);
            status = 1;
            
        }
        else if(isBoardFull()){
            printBoard();
            printf("Its a draw!\n");
            status = 1;
        }
        else{
            player = (player == 'X')?'O':'X';
        }
    }

    return 0;
}
