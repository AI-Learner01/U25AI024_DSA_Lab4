	#include<stdio.h>
	#include<stdlib.h>
	typedef struct Node {
	 int data;
	 struct Node* next;
	 struct Node* bottom;
	}Node;
	struct Node* tail =NULL;
	struct Node* InsertTail(int val,struct Node* head)
	{
	 struct Node* n=(struct Node*)malloc(sizeof(struct Node));
	 n->data =val;
	 n->next =NULL;
	 n->bottom=NULL;
	 if (head==NULL)
	 {
	 tail=n;
	 return n;
	 }
	 tail->next=n;
	 tail=n;
	 return head;    
	}
	
	struct Node* InsertBottom (int val,struct Node* head)
	{
	    if(head==NULL)
	        return NULL;
	    Node* temp = head;
	    struct Node* n=(struct Node*)malloc(sizeof(struct Node));
	    n->data =val;
	    n->next =NULL;
	    n->bottom=NULL;
	    while (temp->bottom !=NULL)
	    {
	        temp=temp->bottom;
	    }   
	    temp->bottom=n;
	    return head;
	}
	
	Node* SortedList(struct Node* head)
	{
	    int arr[50];
	    int i=0;
	    Node* temp= head;
	    Node* last= head;
	    while (temp != NULL)
		{
		    arr[i++]= temp->data;     
		    last=temp->bottom;       
		    while(last != NULL)
		    {
		        arr[i++]= last->data;
		        last =last->bottom;
		    }
		    temp = temp->next;
		}

	    for (int j=0;j<i;j++)
	    {
	        for(int k=j+1;k<i;k++)
	        {
	            if (arr[j]>arr[k])
	            {
	                int temp= arr[j];
	                arr[j]=arr[k];
	                arr[k]=temp;
	            }
	        }
	    }
	    struct Node* sll=NULL;
	    tail=NULL;
	    for (int k=0;k<i;k++)
	    {
	        sll= InsertTail(arr[k],sll);
	    }
	    return sll;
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
	 printf("\n");
	}
	int main()
{
    struct Node* head1 = NULL;
    struct Node* sll = NULL;
    head1 =InsertTail(10,head1);
    head1 =InsertTail(20,head1);
    head1 =InsertTail(5,head1);
    head1 =InsertTail(15,head1);
    InsertBottom(13,head1);
    InsertBottom(21,head1);
    InsertBottom(6,head1->next);
    InsertBottom(24,head1->next->next);
    InsertBottom(12,head1->next->next->next);
    sll =SortedList(head1);
    DisplayList(sll);

    return 0;
}
