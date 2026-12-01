#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int queuearr[MAX];
int rear=-1;
int front=-1;
void insert();
void display();
void Delete();
int main()
{
int choice;
printf("1.insert\n");
printf("2.delete\n");
printf("3.display\n");
printf("4.exit\n");
while(1)
{
printf("enter your choice\n");
scanf("%d",&choice);
switch(choice)
{
case 1:insert();break;
case 2:Delete();break;
case 3:display();break;
case 4:printf("K SAI CHARAN 1WA25CS106");exit(1);break;
default:printf("invalid choice\n");
}
}return(0);
}
void insert()
{
int additem;
if(rear==MAX-1)
printf("queue overflow\n");
else
{
if(front==-1)
front=0;
printf("insert an element\n");
scanf("%d",&additem);
rear=rear+1;
queuearr[rear]=additem;
}
}
void Delete()
{
if(front==-1||front>rear){
printf("queue underflow\n");}
else
{
printf("deleted element is:%d\n",queuearr[front]);
front=front+1;
}
}
void display()
{
int i;
if(front==-1||front>rear)
printf("queue is empty\n");
else{
printf("queue is :\n");
for(i=front;i<=rear;i++)
printf("%d\t",queuearr[i]);
printf("\n");
}
}



