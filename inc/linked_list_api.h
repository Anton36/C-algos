#ifndef LINKED_LIST_API_H
#define LINKED_LIST_API_H


typedef struct Node
{
    int data;
    struct Node * next;

} Node;



void push_node(Node **list, Node **bottom_of_list, int data);
void shift_node(Node **list,Node **bottom_of_list, int value);
void print_list(Node * list);
bool delete_node(Node **list,Node **bottom_of_list, int value);
void delete_list(Node ** list);
int find_greatest(Node *list);
bool is_list_sorted(Node *list);
int pop(Node**list);
void push (Node **list,int value);



#endif