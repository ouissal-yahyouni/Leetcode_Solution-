/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

 // the logic of sorting a Linked List 
 // check if node.val > next_node.val == true swap val1 whit val 2 go ... to NULL 
struct ListNode* sort_linked_list(struct ListNode *l)
{
    struct ListNode* node;
    struct ListNode* next_node;
    int tmp;

    if (!l)
        return NULL;

    node = l;
    while (node)
    {
        next_node = node->next;
        while (next_node)
        {
            if (node->val > next_node->val)
            {
                tmp = node->val;
                node->val = next_node->val;
                next_node->val = tmp;
            }
            next_node = next_node->next;
        }
        node = node->next;
    }
    return l;
}

struct ListNode* new_node(int val)
{
    struct ListNode* newNode;

    newNode = malloc(sizeof(struct ListNode));
    if (!newNode)
        return NULL;

    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}

struct ListNode* add_node_back(struct ListNode *list, struct ListNode *back_node)
{
    struct ListNode *ptr;

    if (!list)
        return back_node;

    ptr = list;
    while (ptr->next)
        ptr = ptr->next;

    ptr->next = back_node;
    return list;
}

int get_number(struct ListNode* l)
{
    int number = 0;

    while (l)
    {
        number = number * 10 + l->val;
        l = l->next;
    }
    return number;
}

struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2)
{
    int number1;
    int number2;
    int value;

    struct ListNode* newList = NULL;
    struct ListNode* node;

    number1 = get_number(l1);
    number2 = get_number(l2);

    value = number1 + number2;

    if (value == 0)
        return new_node(0);

    while (value > 0)
    {
        node = new_node(value % 10);
        if (!node)
            return newList;

        newList = add_node_back(newList, node);

        value = value / 10;
    }

    return newList;
}