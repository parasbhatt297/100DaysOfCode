#include<bits/stdc++.h>
using namespace std;
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class myQueue {

  public:
     Node* head ,*tail;
     int len = 0;
    myQueue() {
        // Initialize your data members
        head = tail = nullptr;
    }

    bool isEmpty() {
        return len==0;
    }

    void enqueue(int x) {
        Node* newnode = new Node(x);
        if(len==0){
              head = tail = newnode;
        }else{
            tail->next = newnode;
            tail = tail->next;
        }
        len++;
    }

    void dequeue() {
        if(len==0)return;
        if(len==1)head = tail = nullptr;
        else head = head->next;
        len--;
    }

    int getFront() {
        if(len==0)return -1;
        return head->data;
        // Returns the front element of the queue
        // If queue is empty, return -1
    }

    int size() {
        return len;
        // Returns the current size of the queue.
    }
};

 int main (){
    
    return 0;
}