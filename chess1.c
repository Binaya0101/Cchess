#include <stdio.h>

void printBoard(char board[8][8]) {
    for (int i = 0; i < 8; i++) {
        printf("%d ", 8 - i);
        for (int j = 0; j < 8; j++) {
            printf(" %c", board[i][j]);
        }
        printf("\n");
    }
    printf("   a b c d e f g h\n");
}

int main() {
    char board[8][8] = {
        "rnbqkbnr",
        "pppppppp",
        "........",
        "........",
        "........",
        "........",
        "PPPPPPPP",
        "RNBQKBNR"
    };

    while (1) {
        printBoard(board);

        char move[5];
        printf("Your move: ");
        if (scanf("%4s", move) != 1 || move[0] == 'q') {
            break;
        }

        int fromCol = move[0] - 'a';
        int fromRow = 8 - (move[1] - '0');
        int toCol = move[2] - 'a';
        int toRow = 8 - (move[3] - '0');

        board[toRow][toCol] = board[fromRow][fromCol];
        board[fromRow][fromCol] = '.';
    }

    return 0;
}