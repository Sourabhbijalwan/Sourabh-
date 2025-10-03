#include<stdio.h>
#include<stdlib.h>
#define MAX 10
void push(int);
int pop();
int is_empty();
int is_full();
void display();
int peek();
int stack [MAX],top=-1;
int main(){
  int ch,n,x,condition;
  while(1){
    printf("--------------------"
        "\n 1. Push"
        "\n 2. Pop"
        "\n 3.peek"
        "\n 4.check empty"
        "\n 5. check full"
        "\n 6. display"
        "\n 7. exit\n"
        "--------------------\n");
    printf("Enter your choice :");    
    scanf("%d",&ch);
    switch (ch){
      case 1:{
        printf("Enter the element to push:");
        scanf("%d",&n);
        push(n);
        break;}
      case 2:{
        x=pop();
        printf("%d\n",x);
        break;}
      case 3:{
        x=peek();
        printf("%d\n",x);
        break;}
      case 4:{
        condition=is_empty();
        if(condition==0){
          printf("Stack is empty\n");}
        else{
         printf("Stack is not empty\n"); }
        break; }
      case 5:{
        condition=is_full();
        if(condition==0){
          printf("Stack is full\n"); }
        else{
         printf("Stack is not full\n");}
        break;}

      case 6:{
        display();
        break;}
      case 7:{
        exit(0);
        break;}
      default:{
        printf("Please !! Enter a valid choice");
        break;}}}
  return 0;}
void push(int n){
  if(!is_full()){
    printf("Stack is full");}
  else {
    top=top+1;
    stack[top]=n;}}
int is_full(){
  if (top==MAX-1){
    return 0;}
  else{
    return 1; }}
int is_empty(){
  if (top==-1)
    return 0;
  else
    return 1;}
int pop(){
  int x;
  if(!is_empty())
    printf("Stack is empty");
  else 
    x=stack[top--];
  return x;}

int peek(){
  int x;
  if(!is_empty())
    printf("Stack is empty");
  else 
    x=stack[top];
  return x;
}
void display(){
  int i;
  for(i=top;i>=0;i--){
    printf("%d",stack[i]);
  }
}
    