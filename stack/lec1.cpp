#include<iostream>
#define max 5 
using namespace std;
struct stack{
    int data [max];
    int top;

};
stack s,*p;
void init(){
    p=&s;
    p->top =-1;
}
int isEmpty (){
    if(p->top==-1){
        return 1;
    }
    else {return 0;
     }
}
int isFull()
{
    if(p->top==max){
        return 1;
    }
    else { return 0;
    }
}
void push(int x){
    if(isFull()){
        cout<<"stack is full"<<endl;
        return ;
    }
    else {
        p->top++;
        p->data[p->top]=x;
    }
}
int pop(){
    if(isEmpty()){
        return-1;
    }
    else{
        int x=p->top[p->top];
        p->top--;
        return x;
    }
}