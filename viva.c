
#include <stdio.h>
void main(){ 
int arr[5];
int stack[TOP]==-1;
int MAX = array_size-1;
}

int push(value){
int value;
if (TOP!==MAX )
TOP++;
stack[TOP]=value;
else
print("Stack is already Overflow")
}

int pop(){
if (TOP!==-1)
stack[TOP].pop()
TOP--;
else
print("Stack is Underflow")
}

int display(){
for(i=0,i<=TOP,i--){
print(stack[TOP]);
}
}
do{
print("enter 1 for puch:: enter 2 for pop:: enter 3 for display");
scanf(choice);}
}

while(){
}switch(choice){
choice=='1'{
push();}
}choice=='2'{
pop();}
}choice=='3'{
display();}
}
