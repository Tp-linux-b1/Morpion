#include <stdio.h>

int main(void) {
    char aa='.',ab='.',ac='.',ba='.',bb='.',bc='.',ca='.',cb='.',cc='.';
    int winer = 0, x,y, player = 0;
    printf(" %c | %c | %c \n===========\n %c | %c | %c \n===========\n %c | %c | %c ",aa,ab,ac,ba,bb,bc,ca,cb,cc);
while (winer<1){
    player = player + 1;
    printf ("\nX= Y= ");
    scanf ("%i %i",&x,&y);
    if (player%2 == 0) {
        if (x==1 && y==1)
            aa='X';
        if (x==1 && y==2)
            ab='X';
        if (x==1 && y==3)
            ac='X';
        if (x==2 && y==1)
            ba='X';
        if (x==2 && y==2)
            bb='X';
        if (x==2 && y==3)
            bc='X';
        if (x==3 && y==1)
            ca='X';
        if (x==3 && y==2)
            cb='X';
        if (x==3 && y==3)
            cc='X';
    }
    if (player%2 >0) {
        if (x==1 && y==1)
            aa='O';
        if (x==1 && y==2)
            ab='O';
        if (x==1 && y==3)
            ac='O';
        if (x==2 && y==1)
            ba='O';
        if (x==2 && y==2)
            bb='O';
        if (x==2 && y==3)
            bc='O';
        if (x==3 && y==1)
            ca='O';
        if (x==3 && y==2)
            cb='O';
        if (x==3 && y==3)
            cc='O';
    }
    printf(" %c | %c | %c \n===========\n %c | %c | %c \n===========\n %c | %c | %c ",aa,ab,ac,ba,bb,bc,ca,cb,cc);
}
    return 0;
}
