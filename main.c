/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<stdlib.h>
#include<time.h>
int getComputerChoice();
int getUserChoice();
void CheckWinner(int userChoice, int computerChoice);


int main()
{
  srand(time(NULL)); 
  printf("**** ROCK PAER SCISSORS****\n");
  int userChoice= getUserChoice();
  int computerChoice= getComputerChoice();
  switch(userChoice){
      case 1:
           printf("You chose ROCK\n");
           break;
      case 2:
      printf("You chose PAPER\n");
      break;
      case 3:
      printf("you chose SCISSORS\n");
      break;
  }
  switch(computerChoice){
      case 1:
           printf("Computer chose ROCK\n");
           break;
      case 2:
      printf("Computer chose PAPER\n");
      break;
      case 3:
      printf("Computer chose SCISSORS\n");
      break;
  }
  CheckWinner(userChoice, computerChoice);
  return 0;
}
int getComputerChoice(){
  return (rand()%3)+1;
}
int getUserChoice(){
    int choice=0;
    do{
        printf("Choose an option\n");
        printf("1. ROCK\n");
        printf("2. PAPER\n");
        printf("3. SCISSORS\n");
        printf("Enter your choice\n");
        scanf("%d", &choice);
    }while(choice<1||choice>3);
    return choice;
  
}
void CheckWinner(int userchoice, int computerchoice){
   if(userchoice==computerchoice){
       printf("Its a TIE");
   }
   else if(userchoice==1 && computerchoice==3){
       printf("YOU WIN");
   }
   else if(userchoice==2 && computerchoice==1){
       printf("YOU WIN");
   }
   else if(userchoice==3 && computerchoice==2){
       printf("YOU WIN");
   }
   else{
       printf("YOU LOSE:(");
   }
}
