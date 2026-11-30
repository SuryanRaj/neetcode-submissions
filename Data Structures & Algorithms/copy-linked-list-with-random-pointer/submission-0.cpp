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
    Node* copyRandomList(Node* head) {
       if(head==NULL)
       {
        return NULL;
       }
       unordered_map<Node*,Node*>mp;
       Node* curr=head;
       while(curr!=NULL)
       {
        Node* copy=new Node(curr->val);
        mp[curr]=copy;
        curr=curr->next;
       }
       curr=head;
       while(curr!=NULL)
       {
        Node* copy=mp[curr];
        if(curr->next!=NULL)
        {
            copy->next=mp[curr->next];
        }
        else
        {
            copy->next=NULL;
        }
         if(curr->random!=NULL)
        {
            copy->random=mp[curr->random];
        }
        else
        {
            copy->random=NULL;
        }
        curr=curr->next;
       }
       return mp[head];
    }
};