class Node {
public:
    char c = '\0';
    bool last = false;
    vector<Node*> ch;
};

class PrefixTree {
private:
    Node* head;
public:
    PrefixTree() {
        head = new Node();
    }
    
    void insert(string word) {
        Node* curr = head;
        for (int j = 0; j < word.size(); j++) {
            char c = word[j];
            vector<Node*>& ch = curr->ch;
            int i;
            for (i = 0; i < ch.size(); i++) {
                if (ch[i]->c == c) {
                    curr = ch[i];
                    break;
                }
            }
            if (i == ch.size()) {
                Node* newN = new Node();
                newN->c = c;
                ch.push_back(newN);
                curr = newN;
            }
        }
        curr->last = true;
    }
    
    int search(string& word, int i, Node* n) {
        if (n == nullptr) {
            return 0;
        } else if (i == word.size()) {
            return n->last ? 1 : -1;
        } else {
            int j;
            for (j = 0; j < n->ch.size(); j++) {
                if (n->ch[j]->c == word[i]) {
                    return search(word, i + 1, n->ch[j]);
                }
            }
            return 0;
        }
    }

    bool search(string word) {
        return search(word, 0, head) == 1;
    }
    
    bool startsWith(string prefix) {
        return search(prefix, 0, head) != 0;
    }
};
