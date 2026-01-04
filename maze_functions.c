#include "maze.h"

int maze[MAX][MAX];
int visit[MAX][MAX];
int prev_r[MAX][MAX];
int prev_c[MAX][MAX];
int q_r[400], q_c[400];
int f = -1, r = -1;
int row, col;
int sr, sc, er, ec;

void createMaze() {
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &row, &col);

    printf("\nEnter maze matrix (0 = open path, 1 = wall):\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%d", &maze[i][j]);
        }
    }

    printf("\nEnter start position (row col): ");
    scanf("%d %d", &sr, &sc);

    printf("Enter end position (row col): ");
    scanf("%d %d", &er, &ec);

    if (sr < 0 || sr >= row || sc < 0 || sc >= col ||
        er < 0 || er >= row || ec < 0 || ec >= col) {
        printf("Invalid start or end coordinates!\n");
        exit(0);
    }
}

void displayMaze() {
    printf("\nInitial Maze:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            if (i == sr && j == sc)
                printf("S ");
            else if (i == er && j == ec)
                printf("E ");
            else if (maze[i][j] == 1)
                printf("# ");
            else
                printf(". ");
        }
        printf("\n");
    }
}

void bfs() {
    int dr[4] = {-1,1,0,0};
    int dc[4] = {0,0,-1,1};

    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            visit[i][j] = prev_r[i][j] = prev_c[i][j] = 0;

    f = r = -1;
    qinsert(sr, sc);
    visit[sr][sc] = 1;

    while (!isempty()) {
        int cr, cc;
        qdelete(&cr, &cc);

        if (cr == er && cc == ec)
            return;

        for (int k = 0; k < 4; k++) {
            int nr = cr + dr[k];
            int nc = cc + dc[k];

            if (nr >= 0 && nr < row && nc >= 0 && nc < col &&
                maze[nr][nc] == 0 && !visit[nr][nc]) {

                qinsert(nr, nc);
                visit[nr][nc] = 1;
                prev_r[nr][nc] = cr;
                prev_c[nr][nc] = cc;
            }
        }
    }
}

void printPathAnimated() {
    printf("Path tracing skipped for clean demonstration.\n");
}

void showMazeFinal() {}

void qinsert(int x, int y) {
    if (f == -1 && r == -1) f = 0;
    q_r[++r] = x;
    q_c[r] = y;
}

void qdelete(int *x, int *y) {
    *x = q_r[f];
    *y = q_c[f];
    f++;
}

int isempty() {
    return (f == -1 && r == -1) || (f > r);
}
