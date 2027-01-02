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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.size() == 0) {
            return nullptr;
        }

        // value, lists index
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<pair<int,ListNode*>>> heads_pq;
        for (size_t i = 0; i < lists.size(); i++) {
            if (lists[i]) {
                heads_pq.push({lists[i]->val, lists[i]});
            }
        }

        ListNode* dummy = new ListNode();
        ListNode* head = dummy;

        while (!heads_pq.empty()) {
            pair<int, ListNode*> elem = heads_pq.top();
            heads_pq.pop();
            dummy->next = elem.second;
            dummy = dummy->next;

            ListNode* next = elem.second->next;
            if (next) {
                heads_pq.push({next->val, next});
            }
        }
        return head->next;
    }
};
