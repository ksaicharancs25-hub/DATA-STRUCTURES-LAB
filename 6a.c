#include<stdio.h>
#include<stdlib.h>

struct node
{
int data;
struct node *next;

};
struct node* create()
{
struct node *head=NULL,*newnode,*temp;
int n,i;
printf("enter number of nodes");
scanf("%d",&n);
for(i=0;i<n;i++)
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter data:");
scanf("%d",&newnode->data);
newnode->next=NULL;
if(head ==NULL)
head=newnode;
else
{
temp=head;
while(temp->next!=NULL)
temp=temp->next;
temp->next=newnode;
}
}
return head;
}
struct node* sort(struct node *head)
{
    struct node *temp, *nextnode;
    int swap;

    for(temp = head; temp != NULL; temp = temp->next)
    {
        for(nextnode = temp->next; nextnode != NULL;
            nextnode = nextnode->next)
        {
            if(temp->data > nextnode->data)
            {
                swap = temp->data;
                temp->data = nextnode->data;
                nextnode->data = swap;
            }
        }
    }

    printf("List sorted successfully\n");
    return head;
}

struct node* reverse(struct node *head)
{
    struct node *prev = NULL;
    struct node *current = head;
    struct node *nextnode;

    while(current != NULL)
    {
        nextnode = current->next;
        current->next = prev;
        prev = current;
        current = nextnode;
    }

    head = prev;

    printf("List reversed successfully\n");
    return head;
}

struct node* concatenate(struct node *head1, struct node *head2)
{
    struct node *temp;

    if(head1 == NULL)
        return head2;

    temp = head1;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = head2;

    printf("Lists concatenated successfully\n");
    return head1;
}

void display(struct node *head)
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Linked List: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    struct node *head1 = NULL, *head2 = NULL;
    int choice;

    printf("\nCreate First Linked List\n");
    head1 = create();

    printf("\nCreate Second Linked List\n");
    head2 = create();
        printf("\n1. Sort Linked List");
        printf("\n2. Reverse Linked List");
        printf("\n3. Concatenate Two Lists");
        printf("\n4. Display");
        printf("\n5. Exit");

    while(1)
    {
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                head1 = sort(head1);
                display(head1);
                break;

            case 2:
                head1 = reverse(head1);
                display(head1);
                break;

            case 3:
                head1 = concatenate(head1, head2);
                head2 = NULL;
                display(head1);
                break;

            case 4:
                printf("First List: ");
                display(head1);

                printf("Second List: ");
                display(head2);
                break;

            case 5: printf("1WA25CS106 K SAI CHARAN");
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}

