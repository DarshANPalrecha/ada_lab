#include <stdio.h>
#include <stdlib.h>
#define n 100
int m=1;
int board[n];

void print_board(int board[],int k){
    printf("\nSolution %d\n",m); m++;
    for(int i=0;i<k;i++){
        for(int j=0;j<k;j++){
            if(board[i]==j) printf("q ");
            else printf(". ");
        }printf("\n");
    }
}
int safe(int k,int r,int c){
    for(int i=0;i<r;i++){

        if(board[i]==c)
        return 0;
        if(abs(board[i]-c)==abs(i-r))
        return 0;
    }
    return 1;
}
void solve(int r,int k){
    if(r==k){
        print_board(board,k);
        return;
    }
    for(int c=0;c<k;c++){
        if (safe(k,r,c)){
            board[r]=c;
            solve(r+1,k);
            board[r]=-1;
        }
    }
}
int main(){
    int k;
    printf("Enter No. of Queens:");
    scanf("%d",&k);
    for(int c=0;c<k;c++)
        board[c]=-1;
    solve(0,k);
    return 0;
}

