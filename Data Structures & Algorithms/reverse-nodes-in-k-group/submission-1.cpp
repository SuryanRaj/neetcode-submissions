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
    ListNode* reverseKGroup(ListNode* head, int k) {
        int c=0;
        ListNode* curr=head;
        while(curr!=NULL)
        {
            c++;
            curr=curr->next;
        }
        curr=head;
        ListNode* newhead=head;
        ListNode* prevtail=NULL;
        for(int i=0;i<c/k;i++)
        {
            ListNode* groupstart=curr;
            ListNode* prev=NULL;
            for(int j=0;j<k;j++)
            {
                ListNode* nextnode=curr->next;
                curr->next=prev;
                prev=curr;
                curr=nextnode;
            }
            if(prevtail==NULL)
            {
                newhead=prev;
            }
            else
            {
                prevtail->next=prev;
            }
            groupstart->next=curr;
            prevtail=groupstart;
        }
        return newhead;
    }
};