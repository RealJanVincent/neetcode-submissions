class Node {
    public:
    int val;
    int count;
    Node* next;
    Node* prev;

    Node(int val) :
        val(val), count(1), next(nullptr), prev(nullptr) {
    }
};

class Solution {
public:

    void deleteList(Node* head) {
        while (head != nullptr) {
            Node* nextNode = head->next;
            delete head;
            head = nextNode;
        }
    }

    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (groupSize <= 0 || hand.empty())
            return false;  

        sort(hand.begin(), hand.end());
        Node* head = new Node(hand[0]);
        Node* cur = head;
        for (int i = 1; i < hand.size(); i++) {
            if (hand[i] == cur->val) {
                cur->count++;
            } else {
                Node* newNode = new Node(hand[i]);
                cur->next = newNode;
                newNode->prev = cur;
                cur = newNode;
            }    
        }
        while(head) {
            cur = head;
            int firstVal = head->val;
            int curVal;
            for(int c = 0; c < groupSize; c++) {
                if (!cur) {
                    return false;
                }
                curVal = cur->val;
                cur->count--;
                cur = cur->next;
            }
            if (curVal - firstVal + 1 != groupSize) {
                return false;
            }
            cur = head;
            for(int c = 0; c < groupSize; c++) {
                if (cur->count == 0) {
                    if (!cur->prev) {

                        Node* nextNode = cur->next;
                        delete cur;
                        head = nextNode;
                        cur = nextNode;

                        if (head)
                            head->prev = nullptr;

                    } else {
                        cur->prev->next = cur->next;

                        if (cur->next)
                            cur->next->prev = cur->prev;

                        Node* nextNode = cur->next;
                        delete cur;
                        cur = nextNode;
                    }
                } else {
                    cur = cur->next;
                }
            }
        }
        
        deleteList(head);
        return true;
    }
};
