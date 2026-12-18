#include<bits/stdc++.h>
using namespace std;


  struct ListNode {
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
  };
 
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        if(head->next==NULL) return true;
        if(head->next->next==NULL && head->val==head->next->val) return true;
        else if(head->next->next==NULL && head->val!=head->next->val) return false;
        ListNode*slow=head;
        ListNode*fast=head;
        while(fast!=NULL && fast->next!=NULL)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        if(fast != NULL) slow = slow->next;
        ListNode*prev=NULL;
        while(slow!=NULL)
        {
            ListNode* front=slow->next;
            slow->next=prev;
            prev=slow;
            slow=front;
        }
        slow=head;
        while(prev!=NULL)
        {
            if(slow->val!=prev->val) return false;
            prev=prev->next;
            slow=slow->next;
        }
        return true;
    }
};

int main(){
    
    return 0;
}