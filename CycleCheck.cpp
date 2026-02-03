#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

Node* InsertTail(int val,struct Node* s)
{
	struct Node* newnode=(struct Node*)malloc(sizeof(struct Node));
	newnode->data=val;
	newnode->next=NULL;
	Node* last=s; 
	if (s== NULL)
    {
        return newnode;
    }
	while (last->next!=NULL)
	{
		last=last->next;	
	}
	last->next=newnode;
	return s;
}

Node* CycleCheck(struct Node* head)
{
	Node* slow=head;
	Node* fast=head;
	while (fast != NULL && fast->next != NULL)
	{
	    slow = slow->next;
	    fast = fast->next->next;
	
	    if (slow == fast)
	    {
	        printf("Cycle exist");
	        return head;
		}
	}
	printf("No cycle");
}

int main()
{
	struct Node* head=NULL;
	head=InsertTail(10,head);
	head=InsertTail(20,head);
	head=InsertTail(30,head);
	head=InsertTail(40,head);
	head->next->next->next->next = head->next; 
	head=CycleCheck(head);
}
