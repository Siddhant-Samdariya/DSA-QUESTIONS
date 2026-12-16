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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(head->next==NULL) return head;
        if(left==right) return head;
        ListNode*temp=head;
        ListNode*left_node=NULL;
        ListNode*first=NULL;
        ListNode*right_node=NULL;
        int count=0;
        while(count!=right)
        {
            if(count==left-2) first=temp;
            if(count==left-1) left_node=temp;
            if(count==right-1) right_node=temp;
            temp=temp->next;
            count++;
        }
        ListNode*second=temp;
        temp=left_node;
        ListNode*prev=NULL;
        int size=right-left;
        while(size!=-1)
        {
            ListNode*front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
            size--;
        }
    if(first != NULL) first->next = right_node;
    else head = right_node;
    left_node->next = second;
    return head;
    }
};

int main(){
    
    return 0;
}