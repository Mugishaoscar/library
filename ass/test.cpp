#include<iostream>
#include<limits>
using namespace std ;

void display(char board[3][3]){
     cout<<"the current board is";
     for(int i=0; i<=2;i++){
        cout<<"|";
        for(int j=0; j<=2;j++){
        cout<<board[i][j]
     
       }
       cout<<"|---|---|---|";
     }
 }

int check(char board[3][3]){
    for(int i=0; i<=2;i++){
        for(int j=0; j<=2;j++){
        if(board[i][0]==board[i][1]&&board[i][1]==board[i][2]){
        winner=board[i][0];}
        if(board[o][i]==board[1][i]&&board[1][i]==board[2][i]){
        winner=board[0][i];}

       }
     }
     return winner
}
int main(){
    int board={
    {1,2,3},
    {4,5,6},
    {7,8,9}
    };
    char player = 'X';
    int moves=0;
    int choice;
    while(moves<9){
        display(board);
        cout<<"enter your move now" ;
        cin>>choice; 
          if (!(choice>=1&&choice<=9)){
          cout<<"invalid input please enter number between 1 and 9";
          
          }
          int row=(choice-1)/3;
          int col=(choice-1)%3;
          if(board[row][col]!='X'&&board[row][col]!='O'){
              board[row][col]=player;
          if(check(board)==player){
             display(board);
             cout<<"the winner is"<<player;
          }
          }
    }
return 0;
}