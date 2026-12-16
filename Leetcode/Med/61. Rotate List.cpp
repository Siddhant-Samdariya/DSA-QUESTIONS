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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL || head->next==NULL) return head;
        ListNode*temp=head;
        ListNode*last=head;
        int size=1;
        while(last->next!=NULL)
        {
            last=last->next;
            size++;
            if(last->next==NULL)
            {
                last->next=temp;
                break;
            }
        }
        k=k%size;
        int count=size-k;
        while(count!=0)
        {
            temp=temp->next;
            count--;
        }
        int x=1;
        ListNode*front=temp;
        while(x!=size)
        {
            front=front->next;
            x++;
        }
        front->next=NULL;
        return temp;
    }
};

int main(){
    
    return 0;
}