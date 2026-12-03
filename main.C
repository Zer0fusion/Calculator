#include <stdio.h>
int main()
{ 
    int num1,num2,choice,result=0,val;
    void heading(){
    printf("  ______   ______   __       ______   __  __   __       ______   ______  ______   ______   \n");
    printf(" /\\  ___\\ /\\  __ \\ /\\ \\     /\\  ___\\ /\\ \\/\\ \\ /\\ \\     /\\  __ \\ /\\__  _\\/\\  __ \\ /\\  == \\  \n");
    printf(" \\ \\ \\____\\ \\  __ \\\\ \\ \\____\\ \\ \\____\\ \\ \\_\\ \\\\ \\ \\____\\ \\  __ \\\\/_/\\ \\/\\ \\ \\/\\ \\\\ \\  __<  \n");
    printf("  \\ \\_____\\\\ \\_\\ \\_\\\\ \\_____\\\\ \\_____\\\\ \\_____\\\\ \\_____\\\\ \\_\\ \\_\\  \\ \\_\\ \\ \\_____\\\\ \\_\\ \\_\\ \n");
    printf("   \\/_____/ \\/_/\\/_/ \\/_____/ \\/_____/ \\/_____/ \\/_____/ \\/_/\\/_/   \\/_/  \\/_____/ \\/_/ /_/ \n");
    printf("\n");
    }
    int numbers(){
        printf("Enter the first number:");
        scanf("%d", &num1);
        printf("Enter the second number:");
        scanf("%d", &num2);
        return num1,num2;
    }
    int select(){
      printf("Enter your choice:");
      scanf("%d",&choice);
      return choice;
    }
    void add() {
      printf("Sum of the given numbers is:%d\n",num1+num2);
    }
    void sub(){
      printf("Subtraction of the given numbers is:%d\n",num1-num2);
    }
    void multi(){
      printf("Muliplication of the given numbers is:%d\n",num1*num2);
    }
    void div(){
      printf("Division of the given numbers is:%f\n",(float)num1/num2);
    }
    void mod(){
      printf("Modulao of the given numbers is:%d\n",num1%num2);
    }
    int other_menu(){
      printf("\n");
      printf("1.Exponent\n");
      printf("2.Sucessive Addition\n");
      printf("3.Bitwise\n");
      select();
      return choice;
    }
    int bitwise_menu(){
      printf("\n");
      printf("1.Bitwise AND\n");
      printf("2.Bitwise XOR\n");
      printf("3.Bitwise NOT\n");
      select();
    }
    heading();
do{
    printf("\n");
    re:
    numbers();
    printf("What operation would you like to be performed?\n");
    printf("1.Addition\n");
    printf("2.Subtraction\n");
    printf("3.Muliplication\n");
    printf("4.Division\n");
    printf("5.Modulao\n");
    printf("6.Perform all the above operations\n");
    printf("7.Other Operations\n");
    printf("8.Choose other numbers\n");
    printf("9.Exit\n");
    printf("\n");
    ch:
    select();
    if (choice==1){
      add();
    }
    else if (choice==2){
      sub();
    }
    else if (choice==3) {
      multi();
    }
    else if (choice==4) {
      div();
    }
    else if (choice==5) {
      mod();
    }
    else if (choice==6) {
      add();
      sub();
      multi();
      div();
      mod();
    }
    else if (choice==7) {
      bo:
      other_menu();
      if (choice==1) {
        result=1;
        for (int i = 0; i < num2; i++) {
          result*=num1;
        }
        printf("Exponent of %d to the power of %d:%d\n",num2,num1,result);
      }
      else if (choice==2) {
        printf("Enter the number of values to be added:");
        scanf("%d", &val);
        int arr[val]={};
        printf("Enter the values to be added \n");
        for (int i = 0; i < val; i++) {
          printf("Enter value to be added:");
          scanf("%d", &arr[i]);
          }
        for (int i = 0; i < val; i++) {
          result+=arr[i];
        }
        printf("Sum of all the numbers:%d", result);
      }
      else if (choice==3) {
        bm:
        bitwise_menu();
        if (choice==1) {
          printf("bitwise AND:%d\n",num1&num2);
        }
        else if (choice==2) {
          printf("bitwise XOR:\n",num1^num2);
        }
        else if (choice==3) {
          printf("bitwise not of %d:%d\n",num1,~num1);
          printf("bitwise not of %d:%d\n",num2,~num2);
        }
        else {
          printf("please enter a valid choice\n");
          goto bm;
        }
      }
      else {
        printf("\nEnter a valid choice!!\n");
        goto bo;
      }
    }
    else if(choice==8){
      goto re;
    }
    else if (choice==9){
      break;
    }
    else {
      printf("\nEnter a valid choice!!\n");
      goto ch;
    }
} while(1);{}
}