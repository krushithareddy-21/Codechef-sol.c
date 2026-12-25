#include<stdio.h>
#define size 5
int stack[size];
int top=-1;

void push(int value){
    if(top==size-1){
        printf("Stack Overflow");
    }else{
        top++;
        stack[top]=value;
        printf("%d pushed to stack\n",value);
    }
}
void pop(){
    if(top==-1){
        printf("Stack is underflow");
    }else{
        printf("Element deleted %d \n", stack[top]);
        top--;
    }
}
void peek(){
    if(top==-1){
        printf("Empty stack");
    }else{
        printf("top element is %d\n", stack[top]);
    }
}
void display(){
    if(top==-1){
        printf("Empty stack");
    }else{
        for(int i=top;i>=0;i--){
            printf("%d\n", stack[i]);

        }

    }
}
int main(){
    push(62);
    push(74);
    push(67);
    push(21);
    pop();
    pop();
    peek();
    display();
}