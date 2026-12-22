class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if (!list1) return list2;
        if (!list2) return list1;

        ListNode* t1 = list1;
        ListNode* t2 = list2;
        ListNode* head = NULL;

        while (list1 && list2) {
            if (list1->val <= list2->val) {
                if (!head) head = list1;
                else { head->next = list1; head = list1; }
                list1 = list1->next;
            } else {
                if (!head) head = list2;
                else { head->next = list2; head = list2; }
                list2 = list2->next;
            }
        }
        head->next = list1 ? list1 : list2;   // attach the leftover part

        return (t1->val <= t2->val) ? t1 : t2;
    }
};
