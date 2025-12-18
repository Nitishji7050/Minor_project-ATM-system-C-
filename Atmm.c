//ATM PAROGRAM
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
long long int account=9472509542;
long long int account1=7782978429;
long long int account2=9835852079;
int balance=10000;
int balance1=20000;
int balance2=15000;
int sharwan()
{
     //balance1 used
     int x;
     int pin=2345;
     while(1)
   { printf("\n\n>>WELCOME SHARWAN JHA");
     printf("\n\n        <SELECT TRANSACTION>");
     printf("\n\n1.DEPOSITE               2.CASH WITHDRAWL");
     printf("\n3.BALANCE ENQUIRY        4.PIN CHANGE");
     printf("\n5.CASH TRANSFER          6.EXIT");
     printf("\n\n>> ");
     scanf("%d",&x);

     if(x==6)
     {return 0;}
     else if(x==1)
          printf(">>SORRY THIS SERVIVE IS NOT AVAILABLE");
     else if(x==3)
          printf("BALANCE AVAILABLE: %d",balance1);
     else if(x==4)
          {
               int n;
               printf("ENTER YOUR OLD PIN: ");
               scanf("%d",&n);
               if(n==pin)
               {printf("ENTER YOUR NEW PIN: ");
               scanf("%d",&n);
               printf(">>NEW PIN HAS BEEN SET SUCCESSFULLY");
               pin=n;}
               else
                    printf(">>WRONG PIN TRY AGAIN");

          }          
     else if(x==2)
     {
         int amount,pin1;
         printf("ENTER AMOUNT: ");
         scanf("%d",&amount);
         printf("ENTER YOU PIN: ");
         scanf("%d",&pin1);
         if(pin1==pin)
         {
          balance1=balance1-amount;
          printf("\n>>%d HAS BEEN DEDUCTED",amount);
         }
         else
         printf("WRONG PIN TRY AGAIN..");
     }
     else if(x==5)
               { 
                    long long int m,amount;
                    int pin1;
                    printf("ENTER ACCOUNT NUMBER: ");
                    scanf("%lld",&m);
                    printf("ENTER AMOUNT: ");
                    scanf("%d",&amount);
                    printf("ENTER YOUR PIN: ");
                    scanf("%d",&pin1);
                    if(m==account1 && pin1==2345)
                         {
                              printf("YOUR TRANSACTION COMPLETED");
                              balance=balance+amount;
                              balance1=balance1-amount;
                         }
                    else
                         printf("SORRY YOU TRSNSACTION FAILED");     
               }
     else
          printf("INVALID! PLEASE ENTER CORRECT VALUE..");
   } 

}

int nitish()
{
     //balance used
     int x;
     int pin=1234;
     while(1)
   { printf("\n\n>>WELCOME NITISH SHARMA");
     printf("\n\n        <SELECT TRANSACTION>");
     printf("\n\n1.DEPOSITE               2.CASH WITHDRAWL");
     printf("\n3.BALANCE ENQUIRY        4.PIN CHANGE");
     printf("\n5.CASH TRANSFER          6.EXIT");
     printf("\n\n>> ");
     scanf("%d",&x);

     if(x==6)
     {return 0;}
     else if(x==1)
          printf(">>SORRY THIS SERVIVE IS NOT AVAILABLE");
     else if(x==3)
          printf("BALANCE AVAILABLE: %d",balance);
     else if(x==4)
          {
               int pin1;
               printf("ENTER YOUR OLD PIN: ");
               scanf("%d",&pin1);
               if(pin1==pin)
               {printf("ENTER YOUR NEW PIN: ");
               scanf("%d",&pin1);
               printf(">>NEW PIN HAS BEEN SET SUCCESSFULLY");
               pin=pin1;}
               else
                    printf(">>WRONG PIN TRY AGAIN");

          }          
     else if(x==2)
     {
         int amount,pin1;
         printf("ENTER AMOUNT: ");
         scanf("%d",&amount);
         printf("ENTER YOU PIN: ");
         scanf("%d",&pin1);
         if(pin1==pin)
         {
          balance=balance-amount;
          printf("\n>>%d HAS BEEN DEDUCTED",amount);
         }
         else
         printf("WRONG PIN TRY AGAIN..");
     }
     else if(x==5)
               { 
                    long long int m,amount;
                    int pin1;
                    printf("ENTER ACCOUNT NUMBER: ");
                    scanf("%lld",&m);
                    printf("ENTER AMOUNT: ");
                    scanf("%d",&amount);
                    printf("ENTER YOUR PIN: ");
                    scanf("%d",&pin1);
                    if(m==account1 && pin1==1234)
                         {
                              printf("YOUR TRANSACTION COMPLETED");
                              balance1=balance1+amount;
                              balance=balance-amount;
                         }
                    else
                         printf("SORRY YOU TRSNSACTION FAILED");     
               }
     else
          printf("INVALID! PLEASE ENTER CORRECT VALUE..");
   } 

}
int main()
{
  while(1)
  {system("cls");
  long long a;
  int b;
  printf("\n*ENTER ACCOUNT NUMBER: ");
  printf("\n*ENTER 'CLS' TO CLEAR SCREEN: ");
  printf("\n>> ");
  scanf("%lld",&a);
  if(a==account)
  {
     nitish();
  }
  else if(a==account1)
     {
          sharwan();
     }
  else if(a == 0)
     {
          system("cls");
     }    
  else
     printf(">>ACCOUNT NOT AVAILABLE");
} }

