#ifndef MAZE_H
#define MAZE_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

#define MAX 20

extern int maze[MAX][MAX];
extern int visit[MAX][MAX];
extern int prev_r[MAX][MAX];
extern int prev_c[MAX][MAX];
extern int q_r[400], q_c[400];
extern int f, r;
extern int row, col;
extern int sr, sc, er, ec;

void createMaze();
void displayMaze();
void bfs();
void printPathAnimated();
void qinsert(int, int);
void qdelete(int*, int*);
int isempty();
void showMazeFinal();

#endif
