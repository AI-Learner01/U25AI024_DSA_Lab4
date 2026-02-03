#include<stdio.h>
#include<stdlib.h>

typedef struct Node {
	int data;
	struct Node* next;
}Node;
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

Node* MergeList(int n,struct Node* arr[])
{
	if (n == 0)
        return NULL;
    struct Node* fl = arr[0];
    for (int i = 1; i < n; i++) 
	{
        fl = SortedList(fl, arr[i]);
    }

    return fl;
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
	struct Node* arr[3]={NULL,NULL,NULL};
	struct Node* head1=NULL;
	struct Node* head2=NULL;
	struct Node* head3=NULL;	
	arr[0]=InsertTail(1,arr[0]);
	arr[0]=InsertTail(4,arr[0]);
	arr[0]=InsertTail(8,arr[0]);
	arr[1]=InsertTail(2,arr[1]);
	arr[1]=InsertTail(3,arr[1]);
	arr[2]=InsertTail(5,arr[2]);
	arr[2]=InsertTail(9,arr[2]);
	DisplayList(arr[0]);
	printf("\n");
	DisplayList(arr[1]);
	printf("\n");
	DisplayList(arr[2]);
	printf("\n");
	head1=MergeList(3,arr);
	DisplayList(head1);
}

