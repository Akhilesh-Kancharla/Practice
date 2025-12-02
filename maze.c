#include <stdio.h>
#include <stdbool.h> 
#include <stdlib.h>  
#include <time.h>    
#define ROWS 5
#define COLS 5

bool solveMazeUtil(int maze[ROWS][COLS], int r, int c, int end_r, int end_c, int sol[ROWS][COLS]);
bool isSolvable(int maze[ROWS][COLS], int start_r, int start_c, int end_r, int end_c);
bool isSafe(int maze[ROWS][COLS], int r, int c, int sol[ROWS][COLS]);

void printSolution(int sol[ROWS][COLS], int start_r, int start_c, int end_r, int end_c);
void printMaze(int maze[ROWS][COLS]);
void generateMaze(int maze[ROWS][COLS]);
void solveMaze(int maze[ROWS][COLS], int start_r, int start_c, int end_r, int end_c);

int main() {
    int maze[ROWS][COLS];
    int start_r, start_c, end_r, end_c;
    srand(time(NULL));
    printf("--- Maze Solver ---\n");
    printf("Enter Start Row (0-%d): ", ROWS - 1);
    while (scanf("%d", &start_r) != 1 || start_r < 0 || start_r >= ROWS) {
        printf("Invalid. Enter Start Row (0-%d): ", ROWS - 1);
        while (getchar() != '\n'); 
    }

    printf("Enter Start Col (0-%d): ", COLS - 1);
    while (scanf("%d", &start_c) != 1 || start_c < 0 || start_c >= COLS) {
        printf("Invalid. Enter Start Col (0-%d): ", COLS - 1);
        while (getchar() != '\n'); 
    }

    printf("Enter End Row (0-%d): ", ROWS - 1);
    while (scanf("%d", &end_r) != 1 || end_r < 0 || end_r >= ROWS) {
        printf("Invalid. Enter End Row (0-%d): ", ROWS - 1);
        while (getchar() != '\n'); 
    }

    printf("Enter End Col (0-%d): ", COLS - 1);
    while (scanf("%d", &end_c) != 1 || end_c < 0 || end_c >= COLS) {
        printf("Invalid. Enter End Col (0-%d): ", COLS - 1);
        while (getchar() != '\n'); 
    }
    
    int generationAttempts = 0;
    while (true) {
        generateMaze(maze); 
        maze[start_r][start_c] = 0;
        maze[end_r][end_c] = 0;

        if (isSolvable(maze, start_r, start_c, end_r, end_c)) {
            break;
        }
        generationAttempts++;
        if (generationAttempts > 1000) {
            printf("Could not generate a solvable maze after 1000 attempts.\n");
            printf("Forcing a simple path...\n");
            for(int i = 0; i < ROWS; i++) maze[i][start_c] = 0;
            for(int j = 0; j < COLS; j++) maze[end_r][j] = 0;
            break; // Exit loop
        }
    }
    printf("\nGenerated a solvable maze! (Attempts: %d)\n", generationAttempts + 1);
    printMaze(maze);
    solveMaze(maze, start_r, start_c, end_r, end_c);
    return 0;
}

bool isSolvable(int maze[ROWS][COLS], int start_r, int start_c, int end_r, int end_c) {
    int temp_sol[ROWS][COLS] = {0}; // Initialize all to 0
    return solveMazeUtil(maze, start_r, start_c, end_r, end_c, temp_sol);
}

void solveMaze(int maze[ROWS][COLS], int start_r, int start_c, int end_r, int end_c) {
    int sol[ROWS][COLS] = {
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0}
    };
    if (solveMazeUtil(maze, start_r, start_c, end_r, end_c, sol)) {
        printf("--- Solution Found! ---\n");
        printSolution(sol, start_r, start_c, end_r, end_c);
    } else {
        printf("No solution path exists for this maze.\n");
    }
}

bool solveMazeUtil(int maze[ROWS][COLS], int r, int c, int end_r, int end_c, int sol[ROWS][COLS]) {
    if (r == end_r && c == end_c) {
        sol[r][c] = 1; // Mark the end point
        return true;   // We are done!
    }

    if (isSafe(maze, r, c, sol)) {
        sol[r][c] = 1;
        if (solveMazeUtil(maze, r + 1, c, end_r, end_c, sol)) {
            return true;
        }
        if (solveMazeUtil(maze, r, c + 1, end_r, end_c, sol)) {
            return true;
        }
        if (solveMazeUtil(maze, r - 1, c, end_r, end_c, sol)) {
            return true;
        }
        if (solveMazeUtil(maze, r, c - 1, end_r, end_c, sol)) {
            return true;
        }
        sol[r][c] = 0;
        return false;
    }
    return false;
}
bool isSafe(int maze[ROWS][COLS], int r, int c, int sol[ROWS][COLS]) {
    return (
        r >= 0 && r < ROWS &&   // 1. Check if row is in bounds
        c >= 0 && c < COLS &&   // 2. Check if column is in bounds
        maze[r][c] == 0 &&      // 3. Check if it's a path (not a wall)
        sol[r][c] == 0 );
}

void printSolution(int sol[ROWS][COLS], int start_r, int start_c, int end_r, int end_c) {
    printf("Path is marked (S=Start, E=End, *=Path):\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (i == start_r && j == start_c) {
                printf("S "); // Mark Start
            } else if (i == end_r && j == end_c) {
                printf("E "); // Mark End
            } else if (sol[i][j] == 1) {
                printf("* "); // Mark Path
            } else {
                printf("0 "); // Not part of the path
            }
        }
        printf("\n");
    }
}

void printMaze(int maze[ROWS][COLS]) {
    printf("\n--- Generated Maze (0=Path, 1=Wall) ---\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%d ", maze[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

void generateMaze(int maze[ROWS][COLS]) {
    double wallProbability = 0.3; // 30% chance of a wall

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            // Get a random double between 0.0 and 1.0
            double r = (double)rand() / RAND_MAX;
            
            if (r < wallProbability) {
                maze[i][j] = 1; // It's a wall
            } else {
                maze[i][j] = 0; // It's a path
            }
        }
    }
}