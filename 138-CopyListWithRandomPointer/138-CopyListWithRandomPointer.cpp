// Last updated: 12/15/2026, 10:28:09 PM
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
        Node* temp=head;
        while(temp){
            Node* newnode=new Node(temp->val);
            newnode->next=temp->next;
            temp->next=newnode;
            temp=temp->next->next;//created copy
        }
        temp=head;
         while(temp){
            if(temp->random)
            temp->next->random=temp->random->next;
            temp=temp->next->next;//random pointer add
         }
         temp=head;
         Node* dummy=new Node(-1);
         Node* tail=dummy;
         while(temp){
            tail->next=temp->next;
            tail=tail->next;
            
            temp->next=temp->next->next;
            temp=temp->next;
        }return dummy->next;
    }
};