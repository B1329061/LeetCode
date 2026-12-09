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
    ListNode* rotateRight(ListNode* head, int k) {
        if(!head || !head->next)return head;
        int size{0};
        ListNode* cur=head;
        while(cur){
            cur=cur->next;
            size++;
        }k=k%size;
        cur=head;
        while(k){
            
            ListNode* last=cur;
            ListNode* prev=cur;
            while(last->next){
                last=last->next;
                if(last->next)prev=prev->next;
            }prev->next=nullptr;
            last->next=cur;
            cur=last;

            k--;
        }head=cur;
        return head;
    }
};