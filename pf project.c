#include<stdio.h>
#include<conio.h>

void display();
char board[]={'0','1','2','3','4','5','6','7','8','9'};
int condition();

int main()
{
	int player=1,check,status=-1;
	display();
	while(status==-1)
	{
	player=(player% 2==0)? 2: 1;
	char symbol=(player==1)?'x':'o';
	printf("\n Enter value for player%d:",player);
	scanf("%d",&check);
	if(check<1||check>9)
	printf("\n Invalid entry.");
	board[check]=symbol;
	 display();
	 int result =condition();
	 if(result ==1){
	 printf("\n Player %d iswinner.",player);
	 return 0;
}
	 else if(result==0)
	 {
	 printf("\n Draw");
	 return 0;
	 }
    player++;
}
}
void display()
{   
    printf("\n\n");
    printf(" Let's paly Game:\n");
	printf("     |      |    \n");
	printf(" %c   |  %c   | %c  \n",board[1],board[2],board[3]);
	printf("_____|______|____\n");
	printf("     |      |    \n");
	printf(" %c   |  %c   | %c  \n",board[4],board[5],board[6]);
	printf("_____|______|____\n");
	printf("     |      |    \n");
	printf(" %c   |  %c   | %c  \n",board[7],board[8],board[9]);
	printf("     |      |    \n");
	printf("\n\n");
}
int condition()
{
	if(board[1]==board[2]&&board[2]==board[3])
	return 1;
	if(board[1]==board[4]&&board[4]==board[7])
	return 1;
	if(board[7]==board[8]&&board[8]==board[9])
	return 1;
	if(board[3]==board[6]&&board[6]==board[9])
	return 1;
	if(board[1]==board[5]&&board[5]==board[9])
	return 1;
	if(board[3]==board[5]&&board[5]==board[7])
	return 1;
	if(board[2]==board[5]&&board[5]==board[8])
	return 1;
	if(board[4]==board[5]&&board[5]==board[6])
	return 1;
	// for draw case
	int count=0;
	for(int i=1;i<=9;i++)
	{
		if(board[i]=='x'||board[i]=='o')
		count++;
	}
	if(count==9){
	return 0;
	}
	return -1;
}
