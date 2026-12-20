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
    ListNode* doubleIt(ListNode* head) {
        ListNode*start=head;
        ListNode*temp=head;
        ListNode*prev=NULL;
        while(temp!=NULL)
        {
            ListNode*front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
        }
        int carry=0,value=0;
        start=prev;
        while(start!=NULL)
        {
            value=start->val*2+carry;
            carry=value/10;
            start->val=value%10;
            start=start->next;
        }
        ListNode* newnode;
        ListNode* last=head;
        if(carry!=0)
        {
            newnode=new ListNode(carry);
            last->next=newnode;
        }
        temp=prev;
        prev=NULL;
        while(temp!=NULL)
        {
            ListNode*front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
        }
        return prev;
    }
};

int main(){
    
    return 0;
}