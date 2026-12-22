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
    void reorderList(ListNode* head) 
    {
        if(!head || !head->next)
        return; 
        if(!head->next->next)
        return;
        ListNode* ans=head;

        ListNode*end =head;
        unordered_map<ListNode*,ListNode*> umap;
        ListNode* prev=NULL;
        while(end->next!=NULL)
        {
            umap[end]=prev;
            prev=end;
            end=end->next;
        }
        umap[end]=prev;
        int flag=0;
        while(true)
        {
            cout<<head->val<<" "<<end->val<<endl;
            ListNode* temp=head->next;
            head->next=end;
            head=temp;
            end->next=head;
            end=umap[end];

            if(head==end||umap[head]==end||head->next==end)
            break;
        }
        if(head==end)
        head->next=NULL;

        if(head->next==end)
        end->next=NULL;
        
  

        
    }
};
