#include<iostream>
#include <conio.h>
using namespace std;
#define MAX 100

class Stack{
    private:

    int st[MAX];
    int top;

    public:
    Stack(){
        top = -1;

    }
    void push (int value){
        if (top == MAX -1){
            cout << "stack overflow"<<endl;

        }
        else {
            top++;
            st[top]=value;
            cout << value <<"pushed into stack"<<endl;

        }
    }

    void pop(){
        if (top == -1){
            cout << "Stack Overflow "<< endl;

        }
        else {
            cout << st[top]<< "poped from stack"<< endl;
            top --;
        }
    }

    void peek(){
        if (top == -1){
            cout << "Stack Overflow "<< endl;
        }
        else {
            cout << "top elsement is"<<st[top]<< endl;
        }
    }

    void Display(){
         if (top == -1){
            cout << "Stack Overflow "<< endl;
        }
        else {
            cout << "stack elements are "<<endl;
            for (int i=0 ;i>=0;i++){
                cout << st[i]<<"  ";
            } 
            cout << endl;
        }

           
    }
};

int main(){
Stack s;
s.push(10);
s.push(20);
s.push(30);
s.push(40);
s.push(50);
s.push(60);

s.peek();
s.pop();
s.pop();
s.Display();

getch();
return 0;
}







