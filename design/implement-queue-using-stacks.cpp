class MyQueue {
public:
  int stack1[100],stack2[100];
        int top1=-1,top2=-1;
    MyQueue() {
      
    }
    
    void push(int x) {
         top1++;
        stack1[top1]=x;
        
    }
    
    int pop() {
        while(top1>=0)
        {top2++;
        stack2[top2]=stack1[top1];
        top1--;
        }
        int ans=stack2[top2];
        top2--;
    
        while (top2 >= 0) {
            top1++;
            stack1[top1] = stack2[top2];
            top2--;
        }

        return ans;
    }

    int peek() {
        while (top1 >= 0) {
            top2++;
            stack2[top2] = stack1[top1];
            top1--;
        }

        int ans = stack2[top2];

        while (top2 >= 0) {
            top1++;
            stack1[top1] = stack2[top2];
            top2--;
        }

        return ans;
    }

    bool empty() {
        return top1 == -1;
    }
};
/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */