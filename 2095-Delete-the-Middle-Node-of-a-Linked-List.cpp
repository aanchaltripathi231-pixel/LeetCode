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
    ListNode* deleteMiddle(ListNode* head) {
        int n = 0;
ListNode* curr = head;

      while(curr != NULL) {
    n++;
    curr = curr->next;
}

        int k = n / 2;
        if(head->next == NULL){
         return NULL;
        }
        int cnt=0;
        ListNode* temp=head;
        ListNode* prev=NULL;
        while(temp!=NULL){
            cnt++;
        if(cnt==k+1){
            prev->next=temp->next;
            delete temp;
            break;
        }
        prev=temp;
        temp=temp->next;
     }
     return head;
    }
};