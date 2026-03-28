#include<stdio.h>
#include<stdlib.h>
#include<conio.h>

struct node
{
 int data;
 struct node *link;
};

int main()
{
  struct node *head,*ptr,*temp;

  head=(struct node*)malloc(sizeof(struct node));
  head->data = 1;
  head->link = NULL;

  ptr=(struct node*)malloc(sizeof(struct node));
  ptr->data = 2;
  ptr->link = NULL;
  head->link = ptr;

  ptr=(struct node*)malloc(sizeof(struct node));
  ptr->data = 3;
  ptr->link = NULL;
  head->link->link = ptr;

  ptr=(struct node*)malloc(sizeof(struct node));
  ptr->data = 4;
  ptr->link = NULL;
  head->link->link->link = ptr;

  // Print list
  ptr=head;
  while(ptr != NULL)
  {
   printf("%d->",ptr->data);
   ptr = ptr->link;
  }

  // Insert at end
  temp=(struct node*)malloc(sizeof(struct node));
  temp->data = 13;
  temp->link = NULL;

  ptr=head;
  while(ptr->link != NULL)
  {
      ptr = ptr->link;
  }
  ptr->link = temp;

  printf("\nAfter inserting a node at the end:\n");

  ptr=head;
  while(ptr != NULL)
  {
   printf("%d->",ptr->data);
   ptr = ptr->link;
  }

 getch();
}
