

/*
Knights tour; by Kaushik Kumar Nanduri(2000)

previously@email_id_dot_com

*/


/*
 *  Research notes about { 
 *    planar-k-means-problem, planar-graph-isomorphism;
 *    and generator-function; 
 *    were written before the end of 2002 CE;
 *    and got published, around 2010, 2022 CE  . . . 
 *  }
*/


#include <stdio.h>

#define N 8
#define NOT_VISITED -1



int board[N][N];  // chess board store

// Displacement for possible moves, eight ways in all
int xmoves[] = {  2, 1, -1, -2, -2, -1,  1,  2 };
int ymoves[] = {  1, 2,  2,  1, -1, -2, -2, -1 };



// Utility to print the board
void printboard()
{
    int i,j;

    printf("\n\n\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("  %2d ", board[i][j]);
        }
        printf("\n");
    }
}


// The work horse function is recursive.
// Move to the next possible position on the board and back-track as needed.
void solveKT(int nthmove, int xpos,int ypos)
{
    int i;
    register int next_x, next_y;

    // Move to the requested position.
    board[xpos][ypos] = nthmove;

    if(nthmove == 64) {  // final move
        printboard();
        board[xpos][ypos] = NOT_VISITED;
        return;
    }

    for (i=0; i<8; i++){  // make every possible move, out of the eight
        next_x = xpos+xmoves[i];
        next_y = ypos+ymoves[i];
        if ( next_x >= 0 && next_x < N && next_y >= 0 && next_y < N )
            if(board[next_x][next_y] == NOT_VISITED)
                solveKT(nthmove+1, next_x, next_y);
    }
   
    board[xpos][ypos] = NOT_VISITED;  // and back-track
    return;
}



int main()
{
    int i,j;

    /* initialize  the board to NOT_VISITED */
    for (i=0; i<N; i++) {
        for (j=0; j<N; j++) {
            board[i][j] = NOT_VISITED;
        }
    }
    /* Make the first move */
    solveKT(1,0,0);
    return 0;
}


/*

https://here-it-is-written.cloudns.nz/
speeches--in-favor-of-anti-polygamy

https://sites.google.com/view/home-2087ce/other-pages-on-the-internet-and-more
Other pages on the Internet


*/

