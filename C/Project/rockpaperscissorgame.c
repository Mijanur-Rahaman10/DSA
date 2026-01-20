//rock ,paper & scissors game
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int getrandomnum(int);
int greater(char,char);
int main()
{
    int player_score=0,computer_score=0;
    int temp;
    char player_char,computer_char;
    char array[]={'r','p','s'};

    printf("enter to rock,paper & scissors game\n");
    for(int i=0;i<5;i++)
    {   
        //player turn
        printf("______________________________________________________________\n");
         printf("player turn\n");
         printf("enter 1 for rock,2 for paper and 3 for scissor\n");
         scanf("%d",&temp);
         getchar();//to not break the input buffer
         player_char=array[temp-1];
         printf("you choose %c\n",player_char);
         printf("______________________________________________________________\n");
        //computer turn
         printf("computer turn\n");
         printf("enter 1 for rock,2 for paper and 3 for scissor\n");
         temp=getrandomnum(3)+1;
         computer_char=array[temp-1];
         printf("computer choose %c\n",computer_char);
         printf("______________________________________________________________\n");
        //score calculation
         if(greater(computer_char,player_char)==1)
         {
            computer_score=computer_score+1;
         }
         else if(greater(computer_char,player_char)==-1)
         {
            player_score=player_score+1;
            computer_score=computer_score+1;
         }
         else
         {
            player_score=player_score+1;
         }
         printf("__________________________________________________\n");
        printf("you: %d\ncpu: %d\n",player_score,computer_score);//score output
        printf("__________________________________________________\n");
    }
    //final output
    if(player_score>computer_score)
    {
        printf("you win\n");
    }
    else if(player_score<computer_score)
    {
          printf("computer win\n");
    }
    else
    {
        printf("it's a draw\n");
    }
    printf("______________________________________________________________\n");
    return 0;
}
         
//random number generating
int getrandomnum(int n)
{
    srand(time(NULL));
    return rand() % n;
}
//comparing for score calculation
int greater(char c1,char p1)
{
    if(c1==p1)
    {
        return -1;
    }
    else if(c1=='r' && p1=='s')
    {
    return 1;
    }
    else if((c1=='s' && p1=='r'))
    {
        return 0;
    }
    else if(c1=='s'&& p1=='p')
    {
        return 1;
    }
    else if((c1=='p'&& p1=='s'))
    {
        return 0;
    }
    else if(c1=='p' && p1=='r')
    {
        return 1;
    }
    else if((c1=='r' && p1=='p'))
    {
        return 0;
    }
}