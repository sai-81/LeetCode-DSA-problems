class MyCircularQueue {
    int size;
    vector<int>q;
    int f,r;
public:
    MyCircularQueue(int k) {
        this->size=k;
        q.resize(k);
        f=0,r=-1;
    }
    
    bool enQueue(int value) {
        if(r!=-1&&f==(r+1)%size) return false;
        r=(r+1)%size;
       q[r]=value;
        return true;
    }
    
    bool deQueue() {
        if(r==-1) return false;
        if(f==r){
            f=0,r=-1;
        }
        else f=(f+1)%size;
        return true;
    }
    
    int Front() {
        if(r!=-1) return q[f];
        return -1;
    }
    
    int Rear() {
        if(r!=-1) return q[r];
        return -1;
    }
    
    bool isEmpty() {
        return (r==-1);
    }
    
    bool isFull() {
        return (r!=-1&&f==(r+1)%size);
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