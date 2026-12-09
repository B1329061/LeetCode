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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        ListNode* cur=head;
        vector<int>ref;
        while(cur){
            ref.push_back(cur->val);
            cur=cur->next;
        }if(ref.size()<=2){
            return {-1,-1};
        }vector<int>res;
        for(int i=1;i<=ref.size()-2;++i){
            if((ref[i]>ref[i-1] && ref[i]>ref[i+1])  ||  (ref[i]<ref[i-1] && ref[i]<ref[i+1]))res.push_back(i+1);
        }
        if(res.size()<2){
            return {-1,-1};
        }
        int mn=INT_MAX;
        for(int i=0;i<res.size()-1;++i){
            mn=min(mn,res[i+1]-res[i]);
        }
        return {mn,res[res.size()-1]-res[0]};
    }
};