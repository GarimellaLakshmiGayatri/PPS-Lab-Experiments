
/* Two Player Tic-Tac-Toe Game */
#include <stdio.h>

char board[3][3];

void initBoard()
{
    int i, j;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            board[i][j] = ' ';
    }
}

void display()
{
    int i, j;

    printf("\n");

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf(" %c ", board[i][j]);

            if (j < 2)
                printf("|");
        }

        printf("\n");

        if (i < 2)
            printf("---+---+---\n");
    }
}

int makeMove(int pos, char mark)
{
    int r, c;

    if (pos < 1 || pos > 9)
        return 0;

    r = (pos - 1) / 3;
    c = (pos - 1) % 3;

    if (board[r][c] != ' ')
        return 0;

    board[r][c] = mark;

    return 1;
}

int checkWin(char mark)
{
    int i;

    for (i = 0; i < 3; i++)
    {
        if (board[i][0] == mark &&
            board[i][1] == mark &&
            board[i][2] == mark)
            return 1;

        if (board[0][i] == mark &&
            board[1][i] == mark &&
            board[2][i] == mark)
            return 1;
    }

    if (board[0][0] == mark &&
        board[1][1] == mark &&
        board[2][2] == mark)
        return 1;

    if (board[0][2] == mark &&
        board[1][1] == mark &&
        board[2][0] == mark)
        return 1;

    return 0;
}

int checkDraw()
{
    int i, j;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (board[i][j] == ' ')
                return 0;
        }
    }

    return 1;
}

int main()
{
    int pos, turn = 0;
    char mark;

    initBoard();

    while (1)
    {
        display();

        mark = (turn % 2 == 0) ? 'X' : 'O';

        printf("\nPlayer %c, enter position (1-9): ", mark);

        if (scanf("%d", &pos) != 1)
        {
            printf("Invalid input\n");
            return 1;
        }

        if (!makeMove(pos, mark))
        {
            printf("Invalid move! Try again.\n");
            continue;
        }

        if (checkWin(mark))
        {
            display();
            printf("\nPlayer %c wins!\n", mark);
            break;
        }

        if (checkDraw())
        {
            display();
            printf("\nGame is a draw!\n");
            break;
        }

        turn++;
    }

    return 0;
}
