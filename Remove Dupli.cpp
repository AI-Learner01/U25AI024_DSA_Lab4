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

Node* RemoveDupli(struct Node* head)
{
	Node* temp=head;
	while(temp->next!=NULL)
	{
		if (temp->data==temp->next->data)
		{
			Node* join=temp->next;
			temp->next=join->next;
			free(join);
		}
		else
			temp=temp->next;
	}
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
	head=InsertTail(2,head);
	head=InsertTail(2,head);
	head=InsertTail(5,head);
	head=InsertTail(5,head);
	head=InsertTail(9,head);
	DisplayList(head);
	head=RemoveDupli(head);
	printf("\n");
	DisplayList(head);
}

