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
    ListNode* removeNthFromEnd(ListNode* head, int n) 
    {
        ListNode* temp =head;
        int count=0;
        while(temp)
        {
            count++;
            temp=temp->next;
        }
        int x=count-n;
        temp=head;
        if(x==0)
        return head->next;
        ListNode* prev=NULL;
        count=0;
        while(1)
        {
            if(count==x)
            {
                prev->next=temp->next;
                return head;
            }
            count++;
            prev=temp;
            temp=temp->next;
        }
        return head;


        
    }
};
