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
    ListNode* oddEvenList(ListNode* head) {
        if(head==NULL || head->next==NULL || head->next->next==NULL) return head;
        ListNode*temp=head;
        ListNode*front=head->next;
        ListNode*temp1=front;
        while(temp->next!=NULL && temp1->next!=NULL)
        {
            if(temp->next!=NULL && temp->next->next!=NULL)
            {
                temp->next=temp->next->next;
                temp=temp->next;
            }
            if(temp1->next!=NULL && temp1->next->next!=NULL)
            {
                temp1->next=temp1->next->next;
                temp1=temp1->next;
            }
        }
        temp1->next=NULL;
        temp->next=front;
        return head;
    }
};

int main(){
    
    return 0;
}