class ListNode {
    public:
    int val;
    ListNode* next;
    ListNode* prev;
    ListNode(int val) {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

class LRUCache {
public:
    ListNode* head;
    ListNode* tail;
    int curSize;
    int size;
    unordered_map<int,pair<ListNode*, int>> mp;
    LRUCache(int capacity) {
        head = new ListNode(-1);
        tail = new ListNode(-1);
        head->next = tail;
        tail->prev = head;
        size = capacity;
        curSize = 0;
    }

    void removeNode(ListNode* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        delete node;
    }

    void removeLast() {
        mp.erase(tail->prev->val);
        tail = tail->prev;
    }

    ListNode* createNode(int key, int value) {
        ListNode* node = new ListNode(key);
        mp[key] = {node, value};
        return node;
    }

    void addFront(ListNode* node) {
        node->next = head->next;
        head->next->prev = node;
        node->prev = head;
        head->next = node;
    }

    int get(int key) {
        if(!mp.count(key)) return -1;
        int ans = mp[key].second;
        removeNode(mp[key].first);
        ListNode* node = createNode(key, ans);
        addFront(node);
        return ans;
    }
    
    void put(int key, int value) {
        int exist = get(key);
        if(exist != -1) {
            mp[key].second = value; 
        } else {
            ListNode* node = createNode(key, value);
            addFront(node);
            curSize++;
            if(curSize >size) {
                removeLast();
                curSize--;
            }
        }
    }
};