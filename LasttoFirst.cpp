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

Node* LastNode(struct Node* head)
{
	Node* lsn=head;
	while(lsn->next->next!=NULL)
	{
		lsn=lsn->next;
	}
	lsn->next->next=head;
	head=lsn->next;
	lsn->next=NULL;
	return head;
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
	head=InsertTail(2,head);
	head=InsertTail(1,head);
	head=InsertTail(3,head);
	head=InsertTail(5,head);
	DisplayList(head);
	printf("\n");
	head=LastNode(head);
	DisplayList(head);
}

