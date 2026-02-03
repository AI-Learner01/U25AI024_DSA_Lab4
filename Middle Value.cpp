#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* tail =NULL;

struct Node* InsertTail(int val,struct Node* head)
{
    struct Node* n=(struct Node*)malloc(sizeof(struct Node));
    n->data =val;
    n->next =NULL;

    if (head==NULL)
    {
        tail=n;
        return n;
    }

    tail->next=n;
    tail=n;
    return head;
}

void MidVal(struct Node* head)
{
	Node* temp=head;
	int N=1;
	while(temp->next!=NULL)
	{
		temp=temp->next;
		N++;
	}
	float p=N/2.0;
	int a=N/2;
	int i=1;
	temp=head;
	while(i<=a)
	{
		if (i==p)
			printf("\nMiddle Value : %d",temp->data);
		i++;
		temp=temp->next;
	}
	printf("\nMiddle Value : %d",temp->data);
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
	Node* head= NULL;
	head=InsertTail(11,head);
	head=InsertTail(22,head);
	head=InsertTail(33,head);
	head=InsertTail(44,head);
	head=InsertTail(55,head);
	DisplayList(head);
	MidVal(head);
}

