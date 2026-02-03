#include<stdio.h>
#include<stdlib.h>

struct Node {
	int data;
	struct Node* next;
};
struct Node* InsertTail(int val,struct Node* head)
{
    struct Node* n=(struct Node*)malloc(sizeof(struct Node));
    n->data =val;
    n->next =NULL;

    if (head==NULL)
    {
        return n;
    }
	struct Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next=n;
    return head;
}

Node* SortedList(struct Node* h1,struct Node* h2)
{
	if(h1==NULL)
		return h2;
	if(h2==NULL)
		return h1;
	Node* temp=h1;
	while(temp->next!=NULL)
	{
		temp=temp->next;
	}
	int flag;
	temp->next=h2;
	temp=h1->next;;
	Node* prev=h1;
	while(prev->next->next!=NULL)
	{
		while(temp!=NULL)
		{
			if (prev->data>temp->data)
			{
				flag=prev->data;
				prev->data=temp->data;
				temp->data=flag;
			}
			temp=temp->next;
		}
		prev=prev->next;
		temp=prev->next;
	}
	return h1;
}
void DisplayList(struct Node* s)
{
    while (s!= NULL)
    {
        printf("%d",s->data);
        if (s->next!= NULL)
            printf("-> ");
        s =s->next;
    }
}

int main()
{
	struct Node* head1=NULL;
	struct Node* head2=NULL;	
	head1=InsertTail(1,head1);
	head1=InsertTail(4,head1);
	head1=InsertTail(8,head1);
	head2=InsertTail(2,head2);
	head2=InsertTail(3,head2);
	head2=InsertTail(9,head2);
	DisplayList(head1);
	printf("\n");
	DisplayList(head2);
	printf("\n");
	head1=SortedList(head1,head2);
	DisplayList(head1);
}

