#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define MAX 5
int s[MAX],top = -1,item;

int IsFull(){
	if(top>=MAX-1) return 1;
	return 0;
}

int IsEmpty(){
	if(top== -1)

		return 1;
	return 0;
}

void push(int item){
	top++;
	s[top]=item;
}

void pop(){
	item=s[top];
	top--;
}

void display(){
	int i;
	printf("\n the elements of the stack are");
	for(i=top; i>=0; i--)
		printf("\n %d",s[i]);
}

void check_pal(){
	if(top == -1){
		printf("Stack is empty\n");
		return;
	}
	int i, n = top + 1;
	int arr[MAX];
	for(i = 0; i < n; i++)
		arr[i] = s[i];

	int num = 0, revnum = 0;
	for(i = 0; i < n; i++)
		num = num * 10 + arr[i];
	for(i = n - 1; i >= 0; i--)
		revnum = revnum * 10 + arr[i];

	printf("\nReverse Number of %d is: %d\n", num, revnum);
	if(num == revnum)
		printf("The stack contains a Palindrome number\n");
	else
		printf("The stack does not contain a Palindrome number\n");
}

void main(){
	int ch;
	do
	{
		printf("\n1. Push \n2. Pop \n3. Display\n4. Check Palindrome 5. Exit\n");
		printf("\n Enter the choice: ");
		scanf("%d",&ch);
		switch(ch)
		{
		case 1:
			printf("\n Enter the element to be inserted: ");
			scanf("%d",&item);
			if(IsFull())
				printf("Stack Overflow\n");
			else
				push(item);
			break;
		case 2:
			if(IsEmpty())
				printf("Stack Underflow\n");
			else{
				pop();
				printf("The item deleted is %d\n",item);
			}
			break;
		case 3:
			if(IsEmpty()) printf("Stack is Empty\n");
			else
				display();
			break;
		case 4:
			check_pal();
			break;
		case 5:
			printf("Program Terminated \n");
			exit(0);
		default:
			printf("Invalid choice: \n");
		}
	} while(ch!=5);
}