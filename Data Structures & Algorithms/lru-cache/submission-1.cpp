class LRUCache {
public:
    struct Node
    {
        int key;
        int val;
        Node* next;
        Node* prev;
    };

    Node* head;   // least recently used
    Node* tail;   // most recently used
    int n;
    unordered_map<int,Node*> umap;
    int count;

    LRUCache(int capacity) 
    {
        head=NULL;
        tail=NULL;
        count=0;
        n=capacity;
    }

    void removeNode(Node* temp)
    {
        if(temp->prev)
        temp->prev->next=temp->next;
        else
        head=temp->next;          // temp was the head

        if(temp->next)
        temp->next->prev=temp->prev;
        else
        tail=temp->prev;          // temp was the tail

        temp->next=NULL;
        temp->prev=NULL;
    }

    void addAtEnd(Node* x)
    {
        x->prev=tail;
        x->next=NULL;
        if(tail)
        tail->next=x;
        else
        head=x;                   // the list was empty
        tail=x;
    }
    
    int get(int key) 
    {
        if(umap.count(key)==0)
        return -1;
        Node* temp=umap[key];
        removeNode(temp);         // mark as recently used
        addAtEnd(temp);
        return temp->val;      
    }
    
    void put(int key, int value) 
    {
        if(umap.count(key)>0)
        {
            Node* temp=umap[key];
            temp->val=value;      // update the value
            removeNode(temp);     // mark as recently used
            addAtEnd(temp);
            return;
        }

        if(count==n)
        {
            Node* old=head;       // the least recently used node
            removeNode(old);
            umap.erase(old->key);
            delete old;
            count--;
        }

        Node* x=new Node();
        x->key=key;
        x->val=value;
        addAtEnd(x);
        umap[key]=x;
        count++;
    }
};