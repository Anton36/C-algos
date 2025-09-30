
#include "main.h"
#include "linked_list_api.h"

int main(int argc, char const *argv[])
{

  Node *list = NULL;
  Node *bottom_of_list = NULL;
/*
  push_node(&list,&bottom_of_list, 10);
  push_node(&list,&bottom_of_list, 5);
  push_node(&list,&bottom_of_list, 20);
  print_list(list);
  printf("list is sorted %d \n",is_list_sorted(list)) ;
  printf("greatest value is %d \n", find_greatest(list));
  delete_node(&list,&bottom_of_list,10);
  printf("greatest value is %d \n", find_greatest(list));
  shift_node(&list,&bottom_of_list, 99);
  delete_node(&list,&bottom_of_list,99);*/
  push(&list,10);
  push(&list,66);
  push(&list,55);
  push(&list,44);
  push(&list,33);
  push(&list,22);
  

  
  
  print_list(list);
  printf("value %d \n",pop(&list));
  printf("value %d\n",pop(&list));
  printf("value %d\n",pop(&list));
  printf("value %d\n",pop(&list));
  printf("value %d\n",pop(&list));
  printf("value %d\n",pop(&list));
  printf("value %d\n",pop(&list));
  printf("value %d\n",pop(&list));

  return 0;
}
