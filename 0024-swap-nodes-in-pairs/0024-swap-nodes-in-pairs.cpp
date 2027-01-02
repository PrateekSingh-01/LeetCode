/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverse(ListNode* head, ListNode* tailNext) {
        ListNode* prev = tailNext;
        ListNode* curr = head;

        while (curr != tailNext) {
            ListNode* nextNode = curr->next;

            curr->next = prev;

            prev = curr;
            curr = nextNode;
        }

        return prev;
    }

    ListNode* swapPairs(ListNode* head) {
        ListNode* curr = head;
        ListNode* newHead = nullptr;
        ListNode* prevGroupTail = nullptr;

        while (curr != nullptr) {

        
            ListNode* tail = curr;

            for (int i = 1; i < 2 && tail != nullptr; i++) {
                tail = tail->next;
            }

            
            if (tail == nullptr) {
                if (prevGroupTail != nullptr)
                    prevGroupTail->next = curr;

                break;
            }

            
            ListNode* nextGroup = tail->next;

        
            ListNode* reversedHead = reverse(curr, nextGroup);

            
            if (newHead == nullptr)
                newHead = reversedHead;
            else
                prevGroupTail->next = reversedHead;

        
            prevGroupTail = curr;

            curr = nextGroup;
        }

        return newHead == nullptr ? head : newHead;
    }
};