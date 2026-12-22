/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* reverseList(ListNode* head) 
    {
        if(!head)
        return NULL;
        ListNode* node = new ListNode();
        ListNode* prev=NULL;
        ListNode* nxt=head->next;
        while(head->next!=NULL)
        {
            nxt=head->next;
            head->next=prev;
            prev=head;
            head=nxt;
        }
        head->next=prev;
        return head;
        
    }
};
