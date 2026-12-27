
class MyCircularQueue {
public:
    struct ListNode {
        int val;
        ListNode* next;
        ListNode(int x) {
            val = x;
            next = NULL;
        }
    };

    int size;
    int cnt;
    ListNode* rear;

    MyCircularQueue(int k) {
        size = k;
        cnt = 0;
        rear = NULL;
    }
    
    bool enQueue(int value) {
        if(isFull()) return false;
        ListNode* node = new ListNode(value);

        if(rear == NULL) {
            rear = node;
            rear->next = rear;
        } else {
            node->next = rear->next;
            rear->next = node;
            rear = node;
        }
        cnt++;
        return true;
    }
    
    bool deQueue() {
        if(isEmpty()) return false;
        ListNode* front = rear->next;
        if(front == rear) {
            delete front;
            rear = NULL;
        } else {
            rear->next = front->next;
            delete front;
        }
        cnt--;
        return true;
    }
    
    int Front() {
        if(isEmpty()) return -1;
        return rear->next->val;
    }
    
    int Rear() {
        if(isEmpty()) return -1;
        return rear->val;
    }
    
    bool isEmpty() {
        return cnt == 0;
    }
    
    bool isFull() {
        return cnt == size;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */