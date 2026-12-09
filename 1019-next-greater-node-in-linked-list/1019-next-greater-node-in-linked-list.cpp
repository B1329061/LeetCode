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
private:
    ListNode* rev(ListNode* head){
        ListNode* prev=nullptr;
        ListNode* cur=head;
        while(cur){
            ListNode* nx=cur->next;
            cur->next=prev;
            prev=cur;
            cur=nx;
        }return prev;
    }
public:
    vector<int> nextLargerNodes(ListNode* head) {
        head=rev(head);
        stack<int>s;
        ListNode* cur=head;
        int size=0;
        while(cur){
            cur=cur->next;
            size++;
        }cur=head;
        
        vector<int>res(size,0);
        size=0;
        while(cur){
            while(!s.empty()&&cur->val>=s.top())s.pop();
            if(s.empty())res[res.size()-1-size]=0;
            else res[res.size()-1-size]=s.top();
            s.push(cur->val);
            cur=cur->next;
            size++;
        }return res;
    }
};