class MyCircularQueue {
public:
    MyCircularQueue(int k) {
        buffer.resize(k);
        capacity = k;        
    }
    
    bool enQueue(int value) {
        if(count == capacity){
            return false;
        } 
        buffer[tail]=value;
        tail = (tail+1) % capacity;
        count++;
        return true;
    }
    
    bool deQueue() {
        if (count == 0) {
            return false;
        }
        head = (head+1) % capacity;
        count--;
        return true;
    }
    
    int Front() {
        if(isEmpty()) {
            return -1;
        }
        return buffer[head];
    }
    
    int Rear() {
        if(isEmpty()) {
            return -1;
        }
        return buffer[(tail-1 + capacity) % capacity];
    }
    
    bool isEmpty() {
        return (count == 0);
    }
    
    bool isFull() {
        return (count == capacity);
    }
private:
    vector<int> buffer;
    int head = 0, tail = 0, count = 0, capacity = 0;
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