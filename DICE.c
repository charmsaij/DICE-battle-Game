#include<stdio.h>
#include<stdlib.h>
#include<time.h>


int main(){
	int computerscore=0;
	int user=0;
	srand(time(0));
	int num;
	int winscore=3;
	
	
	
	while(computerscore<winscore&&user<winscore){
	
	printf("\nTHE DICE BATTLE\n");
	printf("\n====================\n");
	printf("enter a number (1-6):");
	scanf("%d",&num);
	
	if(num<1||num>6){
		printf("You entered invalid number\nThe %d is out of range(1-6)",num);
		continue;}
		else 
		printf("player dice rolled is=%d",num);
		int computer=(rand()%6)+1;
			printf("computer input:%d ",computer);
		
		if(computer>num){
			computerscore++;
			printf("computer won the round");
		
		}
		else if(num>computer){
			user++;
			printf("You won the round");
			
		}
		else
		printf("THE GAME IS TIE");
		
	
	}
	printf("\n===================================\n");
    if (user==winscore) {
        printf(" CONGRATULATIONS! YOU WON THE BATTLE! ??\n");
    } else {
        printf(" GAME OVER. The computer won.\n");
    }
	printf("THANKYOU for playing This GAME");
	
	
	return 0;
	}
	
	

