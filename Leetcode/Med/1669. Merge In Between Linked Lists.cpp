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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode*temp=list1;
        ListNode*temp1=list1;
        int i=0,j=0;
        while(i!=a-1)
        {
            temp=temp->next;
            i++;
        }
        j=0;
        while(j!=b)
        {
            temp1=temp1->next;
            j++;
        }
        ListNode*temp3=temp1->next;
        temp1->next=nullptr;
        temp->next=nullptr;
        temp->next=list2;
        ListNode*temp2=list2;
        while(temp2->next!=NULL)
        {
            temp2=temp2->next;
        }
        temp2->next=temp3;
        return list1;
    }
};

int main(){
    
    return 0;
}