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

int PalCheck(struct Node* head)
{
    if (head!=NULL||head->next!=NULL)
        return 1;

    struct Node *slow=head,*fast=head;

    while (fast&&fast->next)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    struct Node *p=NULL,*temp= slow;
    while (temp!=NULL)
    {
        struct Node* a=temp->next;
        temp->next = p;
        p=temp;
        temp=a;
    }

    struct Node *p1=head,*p2=p;
    while(p2!=NULL)
    {
        if (p1->data != p2->data)
            return 0;
        p1 = p1->next;
        p2 = p2->next;
    }
    return 1;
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
	struct Node* head= NULL;
	head=InsertTail(2,head);
	head=InsertTail(3,head);
	head=InsertTail(4,head);
	head=InsertTail(4,head);
	head=InsertTail(3,head);
	head=InsertTail(2,head);
	DisplayList(head);
	if (PalCheck(head))
	    printf("\nPalindrome");
	else
	    printf("\nNot Palindrome");	
}

