#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode* next;
};

struct ListNode *mergeTwoLists(struct ListNode *list1, struct ListNode *list2)
{
    struct ListNode *head = NULL;
    struct ListNode **tail = &head;

    while (list1 && list2)
    {
        if (list1->val <= list2->val)
        {
            *tail = list1;
            list1 = list1->next;
        }
        else
        {
            *tail = list2;
            list2 = list2->next;
        }
        tail = &(*tail)->next;
    }
    *tail = list1 ? list1 : list2;
    return head;
}

struct ListNode *createNode(int val)
{
    struct ListNode *newNode = malloc(sizeof(struct ListNode));

    newNode->val = val;
    newNode->next = NULL;

    return newNode;
}

void printList(struct ListNode *head)
{
    while (head)
    {
        printf("%d ", head->val);
        head = head->next;
    }
    printf("\n");
}

int main()
{

    // First sorted list: 1 -> 2 -> 4
    struct ListNode *list1 = createNode(1);
    list1->next = createNode(2);
    list1->next->next = createNode(4);

    // Second sorted list: 1 -> 3 -> 4
    struct ListNode *list2 = createNode(1);
    list2->next = createNode(3);
    list2->next->next = createNode(4);

    struct ListNode *merged = mergeTwoLists(list1, list2);

    printf("Merged List: ");
    printList(merged);

    return 0;
}