#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>

int main(){

int guess,random,noguess=0;
char choice[10];
srand(time(NULL));

while(1)

{       printf("------WELCOME TO MY GUESSING GAME------\n");

noguess=0;
random=rand() % 100 + 1;

do{
        printf("\nPlease enter your guess between(1 to 100): ");
        scanf("%d",&guess);

noguess++;

        if(guess>random)
        printf("Guess a smaller no! \n");

        else if(guess<random)
        printf("Guess a larger no! \n");

        else
        printf("Congratulations!!  You have guessed the number in %d attempts\n\n",noguess);
}while(random != guess);

printf("\n Want quit to game( Yes/No ): ");
scanf("\n %9s",choice);

if(strcmp(choice,"yes")==0 || strcmp(choice,"Yes")==0 || strcmp(choice,"YES")==0 )
{       printf("\n----THANKS FOR PLAYING----\n");
        return 0;
}

}
    




}




