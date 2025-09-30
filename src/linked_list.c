#include "main.h"
#include "linked_list_api.h"

void push_node(Node **list, Node **bottom_of_list, int data)
{

    Node *node = malloc(sizeof(Node));
    node->next = (*list);
    node->data = data;

    if (*list == NULL)
    {
        *bottom_of_list = node;
    }
    (*list) = node;
}

void print_list(Node *list)
{
    if (list == NULL)
    {
        printf("list is emperty");
        return;
    }
    while (list != NULL)
    {
        printf("node value is %d \n", list->data);
        list = list->next;
    }
}

bool delete_node(Node **list, Node **bottom_of_list, int value)
{
    Node *prev = NULL;
    Node *cur = *list;
    if (cur == NULL)
    {
        printf("list is emperty");
        return false;
    }
    if (cur->data == value)
    {
        *list = cur->next;
        free(cur);

        return true;
    }
    while (cur != NULL)
    {
        if (cur->data == value)
        {
            if (cur->next == NULL)
            {
                *bottom_of_list = prev;
            }
            prev->next = cur->next;
            free(cur);

            return true;
        }

        prev = cur;
        cur = cur->next;
    }

    return false;
}

void delete_list(Node **list)
{
    Node *prev = NULL;
    while ((*list) != NULL)
    {
        prev = (*list);
        (*list) = (*list)->next;
        free(prev);
    }
    free(*list);
}

void shift_node(Node **list, Node **bottom_of_list, int value)
{
    Node *node = malloc(sizeof(Node));
    node->data = value;
    node->next = NULL;

    if (*list == NULL)
    {
        *list = node;
        return;
    }
    Node *cur = *bottom_of_list;

    cur->next = node;
    *bottom_of_list = node;
}
int find_greatest(Node *list)
{
    if (list == NULL)
    {
        printf("list is emperty");
        return false;
    }
    int greatest = 0;
    while (list != NULL)
    {

        if (list->data > greatest)
        {
            greatest = list->data;
        }
        list = list->next;
    }
    return greatest;
}

bool is_list_sorted(Node *list)
{
    Node * prev = NULL;
    if (list == NULL)
    {
        printf("list is emperty");
        return false;
    }
    prev = list;
    list = list->next;
    while(list != NULL)
    {
        if(prev->data > list->data)
        {
            return false;
        }
        prev=list;
        list=list->next;
    }
    return true;

}

void push (Node **list,int value)
{
    Node * node = malloc(sizeof(Node));
    node->data = value;
    node->next = *list;
    *list = node;
}

int pop(Node**list)
{
    if(*list == NULL)
    {
        return 0;
    }
    Node * temp = *list;
    *list = temp->next;
    int value = temp->data;
    free(temp);
    return value;
}