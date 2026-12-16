#include<bits/stdc++.h>
#include<numeric>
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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        if(head->next==NULL) return head;
        ListNode*prev=head;
        ListNode*temp=head->next;
        while(temp!=NULL)
        {
            ListNode*newnode=new ListNode(gcd(prev->val,temp->val));
            prev->next=newnode;
            newnode->next=temp;
            prev=prev->next->next;
            temp=temp->next;
        }
        return head;
    }
};

int main(){
    
    return 0;
}