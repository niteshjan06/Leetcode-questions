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

    ListNode* reverseLL(ListNode* head){
        if(head==NULL || head->next==NULL){
            return head;
        }
        ListNode* curr=head;
        ListNode* prev=NULL;
        ListNode* nxt=head->next;

        while(curr->next!=NULL){
            curr->next=prev;
            prev=curr;
            curr=nxt;
            nxt=nxt->next;
        }
        curr->next=prev;
        return curr;
    }

    void reorderList(ListNode* head) {
        if(head==NULL || head->next==NULL){
            return ;
        }
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }

        ListNode* reverseHead = slow->next;
        slow->next=NULL;
        ListNode* temp1 = head;
        ListNode* temp2 = reverseLL(reverseHead);

        ListNode* dummyNode = new ListNode(-1);
        ListNode* temp=dummyNode;
        while(temp1!=NULL || temp2!=NULL){
            if(temp1){
                temp->next=temp1;
                temp=temp->next;
                temp1=temp1->next;
            }

            if(temp2){
                temp->next=temp2;
                temp=temp->next;
                temp2=temp2->next;
            }
        }
        head=dummyNode->next;
    }
};
