/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) 
    {
        if(!head)
        return NULL;
        Node* ans= new Node(head->val);
        Node* temp=ans;
        Node* temp2=head;
        head=head->next;
        unordered_map<Node*,int> umap1;
        unordered_map<int,Node*> umap2;
        umap1[head]=0;
        umap2[0]= ans;
        int count=1;
        while(head)
        {
            umap1[head]=count;
            Node* x= new Node(head->val);
            temp->next=x;
            temp=temp->next;
            umap2[count]=x;
            head=head->next;
            count++;
        }
        temp=ans;
        while(temp)
        {
            if(temp2->random !=NULL)
            {
                int a=umap1[temp2->random];
                temp->random = umap2[a];
            }
            temp2=temp2->next;
            temp=temp->next;
        }
        return ans;
        
        
    }
};
