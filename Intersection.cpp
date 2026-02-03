#include<stdio.h>
#include<stdlib.h>
typedef struct Node {
 int data;
 struct Node* next;
}Node;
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

void Intersection(struct Node* head1,struct Node* head2)
{
    Node* temp1= head1;
    Node* temp2 = head2;
    while (temp1!=NULL )
    {
        temp2=head2;
        while (temp2)
        {
            if (temp1==temp2)
            {
                printf("Intersection point is %d",temp1->data);
                return;
            }
            temp2=temp2->next;
        }
        temp1=temp1->next;
    }
    printf("Intersection point not found");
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
 struct Node* head1 = NULL;
 struct Node* head2 = NULL;
 head1 =InsertTail(10, head1);
 head1 = InsertTail(20, head1);
 head2 = InsertTail(5, head2);
 head2= InsertTail(15, head2);
 struct Node* a = (struct Node *)malloc(sizeof(struct Node ));
 a->data=30;
 a->next=NULL;
 head1->next->next= a;
 head2->next->next= a;
 struct Node* b = (struct Node *)malloc(sizeof(struct Node ));
 b->data=40;
 b->next=NULL;
 a->next= b;
 DisplayList(head1);
 printf("\n");
 DisplayList(head2);
 printf("\n");
 Intersection(head1,head2);
}
