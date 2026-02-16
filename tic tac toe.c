#include <stdio.h>

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void displayBoard() {
    printf("\n");
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            printf(" %c ", board[i][j]);
            if(j<2) printf("|");
        }
        if(i<2) printf("\n---|---|---\n");
    }
    printf("\n");
}

int checkWin() {
    // Rows & Columns
    for(int i=0;i<3;i++) {
        if(board[i][0]==board[i][1] && board[i][1]==board[i][2]) return 1;
        if(board[0][i]==board[1][i] && board[1][i]==board[2][i]) return 1;
    }

    // Diagonals
    if(board[0][0]==board[1][1] && board[1][1]==board[2][2]) return 1;
    if(board[0][2]==board[1][1] && board[1][1]==board[2][0]) return 1;

    return 0;
}

int main() {
    int choice, row, col, turn = 0;
    char player;

    for(int i=0;i<9;i++) {
        displayBoard();

        player = (turn % 2 == 0) ? 'X' : 'O';
        printf("Player %c, enter position (1-9): ", player);
        scanf("%d", &choice);

        row = (choice-1)/3;
        col = (choice-1)%3;

        if(board[row][col]=='X' || board[row][col]=='O') {
            printf("Position already taken! Try again.\n");
            i--;
            continue;
        }

        board[row][col] = player;

        if(checkWin()) {
            displayBoard();
            printf("Player %c wins!\n", player);
            return 0;
        }

        turn++;
    }

    displayBoard();
    printf("Game Draw!\n");

    return 0;
}