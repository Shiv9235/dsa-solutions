#include <iostream>
#include <vector>

using namespace std;

class ListNode
{
public:
    int val;
    ListNode *next;

    ListNode(int data)
    {
        val = data;
        next = nullptr;
    }
    ListNode()
    {
        val = 0;
        next = nullptr;
    }
    ListNode(int data, ListNode *nextNode)
    {
        val = data;
        next = nextNode;
    }
};

ListNode *deleteDuplicates(ListNode *head)
{
    ListNode *temp = head;

    while (temp != nullptr && temp->next != nullptr)
    {
        if (temp->val == temp->next->val)
        {
            ListNode *dup = temp->next;
            temp->next = temp->next->next;
            delete dup;
        }
        else
        {
            temp = temp->next;
        }
    }

    return head;
}

ListNode *convertToDLL(vector<int> nodes)
{
    ListNode *head = new ListNode(nodes[0]);

    ListNode *temp = head;
    for (int i = 1; i < nodes.size(); i++)
    {

        ListNode *newNode = new ListNode(nodes[i]);

        temp->next = newNode;
        temp = temp->next;
    }

    return head;
}

void printLL(ListNode *head)
{
    while (head)
    {
        cout << head->val << "    ";
        head = head->next;
    }
}

int main()
{
    vector<int> nodes = {1, 1, 2, 2, 3, 3, 3, 4};
    ListNode *head = convertToDLL(nodes);

    cout << endl;
    printLL(head);
    cout << endl;

    head = deleteDuplicates(head);

    cout << endl;
    printLL(head);
    cout << endl;

    return 0;
}