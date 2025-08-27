#include<stdio.h>
#include<stdlib.h>

#define MAX 100

int stack[MAX];
int top=-1;

void push(int value)
{
	if(top==MAX-1)
	{
		printf("%d cannot be pushed into the stack as it is full.",value);
	}
	else {
		top++;
		stack[top]=value;
		printf("%d is pushed into the stack.\n",value);
	}
}
void pop()
{
	if(top==-1)
	{
		printf("It cannot popped from the stack as stack is empty. ");
	}
	else {
		printf("%d is popped from the stack.\n",stack[top]);
		top--;
	}
}
void peek()
{
	if(top==-1)
	{
		printf("Stack is empty.\n");
	}
	else {
		printf("%d is the top element in the stack.",stack[top]);
	}
}
void display()
{
	int i;
    if(top==-1)
	{
		printf("Stack is empty.\n");
	}
	else {
		printf("The elements in the stack are \n");
		for(i=top;i>=0;i--)
		{
			printf("%d",stack[top]);
		}
	}	
}
int main()
{
	int choice,value;
	    printf("OPERATIONS ON STACK\n");
		printf("1.Push\n");
		printf("2.Pop\n");
		printf("3.Peek\n");
		printf("4.Display\n");
		printf("5.Exit\n");
	while(1)
	{
		printf("Enter the choice:\n");
	    scanf("%d",&choice);
	
	switch(choice)
	{
		case 1:
			printf("Enter the value to be pushed: \n");
			scanf("%d",&value);
			push(value);
			break;
		case 2:
		    pop();
			break;
		case 3:
		    peek();
			break;
		case 4:
		    display();
			break;
		case 5:
			printf("Exiting program.");
			exit(0);
			break;
		default:
		      printf("Invalid number.Please try again!");			
	}
   }
	return 0;
}
