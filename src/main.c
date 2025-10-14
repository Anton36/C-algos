
#include "main.h"
#include "linked_list_api.h"
#include "ring_buffer.h"

Node *middleNode(Node *head)
{
  Node *slow = head;
  Node *fast = head;
  while (fast != NULL && fast->next != NULL)
  {
    fast = fast->next->next;
    slow = slow->next;
  }
  return slow;
}

Node *ReverseList(Node *head)
{
  Node *prev = NULL;
  Node *curr = head;
  while (curr != NULL)
  {
    Node *next = curr->next;
    curr->next = prev;

    prev = curr;
    curr = next;
  }
  return prev;
}

Node *removeElements(Node *head, int val)
{
  Node *temp = malloc(sizeof(Node));
  Node *curr = temp;
  temp->next = head;
  if (head == NULL)
  {
    return head;
  }

  while (curr->next != NULL)
  {

    if (curr->next->data == val)
    {
      curr = curr->next;
    }
    else
    {
      curr = curr->next;
    }
  }
  return curr->next;
}

bool isPalindrome(Node *head)
{

  Node *midlenode = middleNode(head);
  midlenode = ReverseList(midlenode);
  Node *orig = head;
  while (midlenode != NULL)
  {
    if (midlenode->data != orig->data)
    {
      return false;
    }
    else
    {
      midlenode = midlenode->next;
      orig = orig->next;
    }
  }

  return true;
}

int main(int argc, char const *argv[])
{
  RingBuffer testbuffer;
  uint8_t buffer[10];
  RingBuffer_init(&testbuffer, &buffer, 10);
  for (int i = 0; i < 12; i++)
  {
    RingBuffer_put(&testbuffer, i);
  }
    for (int i = 0; i < 5; i++)
  {
    printf("value = %d \n",RingBuffer_get(&testbuffer));
  }
  uint16_t size = RingBuffer_getSize(&testbuffer);
  printf("size = %d\n",size);

  Node *list = NULL;
  Node *bottom_of_list = NULL;
  push_node(&list, 1);
  push_node(&list, 2);
  push_node(&list, 2);
  push_node(&list, 1);

  print_list(list);
  printf("\n");
  bottom_of_list = removeElements(list, 6);
  bool check = isPalindrome(list);
  print_list(bottom_of_list);
  printf("\n");

  return 0;
}
