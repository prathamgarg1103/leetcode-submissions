// Last updated: 12/15/2026, 10:29:00 PM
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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
      priority_queue<ListNode*,vector<ListNode*>,compare>q;
      for(auto it:lists)if(it!=NULL)q.push(it);
      ListNode dummy(-1);
      ListNode* tail=&dummy;

      while(!q.empty()){
        auto it=q.top();
        q.pop();

        tail->next=it;
        tail=it;

        if(it->next!=NULL)q.push(it->next);
      }return dummy.next;
    }
    struct compare{
        bool operator()(ListNode* a,ListNode* b){
            return a->val>b->val;
        }
    };
};