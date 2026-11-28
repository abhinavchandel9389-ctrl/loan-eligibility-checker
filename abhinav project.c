#include <stdio.h>
int main(){
	char name[20], address[20], father[20];
	double mob;
	int choice;
	do{
	printf("----Personal Details----\n");
	printf("Enter your name:\n");
	scanf(" %19[^\n]", name);
	printf("\n");
	printf("Enter your address:\n");
	scanf(" %19[^\n]", address);
	printf("\n");
	printf("Enter your father's name:\n");
	scanf(" %19[^\n]", father);
	printf("\n");
	printf("Enter your mobile number:\n");
	scanf("%lld", &mob);
	
	double requiredloan;
	int salary,age,creditscore;
	printf("\n");
	printf("----Loan Details----\n");
	printf("Enter amount of required loan:\n");
	scanf("%lf", &requiredloan);
	printf("\n");
	printf("Enter your salary:\n");
	scanf("%d", &salary);
	printf("\n");
	printf("Enter your age:\n");
	scanf("%d", &age);
	printf("\n");
	printf("Enter your credit score:\n");
	scanf("%d", &creditscore);
	printf("\n");
	
	if(requiredloan>=100000 && requiredloan<=500000){
		if(salary>=50000){
			if(age>18){
				if(creditscore>=700){
					printf("You are eligible for loan\n");
						printf("\n");
				}
				else{
					printf("Not eligible for loan\n");
						printf("\n");}
			}
			else{
				printf("Not eligible for loan\n");
					printf("\n");}
		}
		else {
			printf("Not eligible for loan\n");
				printf("\n");}
	}
	else{
	printf("Enter amount between 100000 to 500000\n");
	printf("\n");}
	printf("Enter 8 for exit\n");
	scanf("%d",&choice);
	printf("\n");
	}
	while(choice!=8);
		printf("Thank You");
	return 0;
}

