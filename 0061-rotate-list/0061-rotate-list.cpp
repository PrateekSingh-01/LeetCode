class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
    if (!head || !head->next) return head;

    int cnt = 1;
    ListNode* temp = head;
    while (temp->next) {
        temp = temp->next;
        cnt++;
    }

    int rotate = k % cnt;
    if (rotate == 0) return head;

    ListNode* slow = head;
    ListNode* fast = head;
    for (int i = 0; i < rotate; i++) {
        fast = fast->next;
    }
    while (fast->next) {
        fast = fast->next;
        slow = slow->next;
    }

    ListNode* newHead = slow->next;  
    slow->next = nullptr;
    fast->next = head;
    return newHead;
}   
};