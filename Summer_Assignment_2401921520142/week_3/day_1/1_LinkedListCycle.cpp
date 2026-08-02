#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

#define node ListNode
class Solution {
public:
    bool hasCycle(ListNode *head) {
        node *slow = head;
        node *fast = head;

        if(head == NULL || head->next == NULL) return false;

        while(fast->next != NULL && fast->next->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
            if(slow == fast){
                return true;
            }
        }
    return false;
    }
};