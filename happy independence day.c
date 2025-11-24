#include<stdio.h>
int main()
{
	int row,col,space=1;
	for(row=1;row<=5;row++)
	{
		for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
		for(col=1;col<=5;col++)
		{
			if(col==1 || row==3 || col==5 )
			printf("* ");
			else
				printf("  ");
		}
		for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if(col==1 || col==5 || row==1 || row==3)
			printf("* ");
			else 
			printf("  ");
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
				if(col==1 || row==1 || row==3 || col==5 && row==2)
				printf("* ");
				else
				printf("  ");
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
				if(col==1 || row==1 || row==3 || col==5 && row==2)
				printf("* ");
			else
			printf("  ");	
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
		for(col=1;col<=5;col++)
		{
				if(col==1 && row==1 || col==2 && row==2 || col==3 && row==3 || col==5 && row==1 || col==4 && row==2 || col==3 && row==4 || col==3 && row==5)
				printf("* ");
			else
			printf("  ");	
		}
		printf("\n");
	}
	printf("\n");
	
	
	for(row=1;row<=5;row++)
	{
		for(space=1;space<=4;space++)
		{
			printf("   ");
		}
		for(col=1;col<=5;col++)
		{
			if(row==1 || row==5 || col==3)
			printf("* ");
			else 
			printf("  ");
		}
		for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if(col==1 || col==5 || col==2 && row==2 || col==3 && row==3 || col==4 && row==4 )
			printf("* ");
			else
			printf("  ");
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if(row==1 || row==5 || col==2 || col==5)
			printf("* ");
			else
			printf("  ");
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if(row==1 || row==3 || row==5 || col==1)
			printf("* ");
			else
				printf("  ");
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if(col==1 || row==1 || row==3 || col==5 && row==2)
			printf("* ");
			else
				printf("  ");
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if( row==1 || row==3 || row==5 || col==1)
			printf("* ");
			else
				printf("  ");
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if(col==1 || col==5 || col==2 && row==2 || col==3 && row==3 || col==4 && row==4)
			printf("* ");
			else
				printf("  ");
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if(row==3)
			printf("* ");
			else
				printf("  ");
		}

		printf("\n");
	}
	printf("\n");
	
	
	
	
	for(row=1;row<=5;row++)
	{
		for(space=1;space<=7;space++)
		{
			printf("   ");
		}
		for(space=1;space<=35;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{ 
			if(col==2 || col==5 || row==1 || row==5)
			printf("* ");
			else
				printf("  ");
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if(row==1 || row==3 || row==5 || col==1)	
			printf("* ");
			else 
				printf("  ");
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if(col==1 || col==5 || col==2 && row==2 || col==3 && row==3 || col==4 && row==4)
			printf("* ");
			else
				printf("  ");
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if(col==1 || row==5 || row==1)
			printf("* ");
			else
				printf("  ");
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if(row==1 || row==3 || row==5 || col==1)
			printf("* ");
			else 
				printf("  ");
		}
		printf("\n");
	}
	printf("\n");
	
		for(row=1;row<=5;row++)
	{
		for(space=1;space<=10;space++)
		{
			printf("   ");
		}
		for(col=1;col<=5;col++)
		{
			if(col==2 || col==5 || row==1 || row==5)
			printf("* ");
			else 
			printf("  ");
		}
		for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if(col==1 || col==5 || row==1 || row==3)
			printf("* ");
			else
			printf("  ");
		}
			for(space=1;space<=3;space++)
		{
		printf(" ");	
		}
			for(col=1;col<=5;col++)
		{
			if(col==1 && row==1 || col==2 && row==2 || col==3 && row==3 || col==4 && row==2 || col==5 && row==1 || col==3 && row==4 || col==3 && row==5)
			printf("* ");
			else
			printf("  ");
		}
		printf("\n");
	}
	
	
	
		for(row=1;row<=20;row++)
	{
		for(space=1;space<=78;space++)
		{
		printf(" ");	
		}
		for(col=1;col<=13;col++)
		{
			if( row==18 || row==20 || col==7 && row==1 || col==1 && row==19 || col==13 && row==19 || 
			col==8 && row==1 || col==9 && row==1 ||col==10 && row==1 || col==7 && row==2 ||
			col==8 && row==2 || col==9 && row==2 ||col==10 && row==2 || col==7 && row==3 ||
			col==8 && row==3 || col==9 && row==3 ||col==10 && row==3 || col==7 && row==4 ||
			col==8 && row==4 || col==9 && row==4 ||col==10 && row==4 || col==7 && row==5 || col==7 && row==6
			|| col==7 && row==7 || col==7 && row==8 || col==7 && row==9 || col==7 && row==10 || col==7 && row==11
			|| col==7 && row==12 || col==7 && row==13 || col==7 && row==14 || col==7 && row==15 || col==7 && row==16 
			|| col==7 && row==17 || col==11 && row==1 || col==11 && row==2 || col==11 && row==3 || col==11 && row==4) 
			printf("* ");
			else
				printf("  ");
		}
		
		printf("\n");
	}
	getch();
}
