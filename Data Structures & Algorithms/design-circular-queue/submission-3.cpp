class ListNode {
    public:
    int val;
    ListNode* next;
    ListNode(int val) {
        this->val = val;
        this->next = NULL;
    }
};

class MyCircularQueue {
public:
    int cnt;
    int size;
    ListNode* front;
    ListNode* rear;
    MyCircularQueue(int k) {
        cnt = 0;
        size = k;
        front = rear = NULL;
    }
    
    bool enQueue(int value) {
        if(isFull()) return false;
        if(rear == NULL) {
            rear = new ListNode(value);
            front = rear;
        } else {
            rear->next = new ListNode(value);
            rear = rear->next;
        }
        cnt++;
        return true;
    }
    
    bool deQueue() {
        if(isEmpty()) return false;
        if(front == rear) {
            front = NULL;
            rear = NULL;
        }
        else
        front = front->next;
        cnt--;
        return true;
    }
    
    int Front() {
        if(isEmpty()) return -1;
        return front->val;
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