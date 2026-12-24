#include<stdio.h>        
//array ka first name ukwa adress hota h isliye & nahi lagta // buffer me \n h isliye space sochta h \n h toh ma kyu padhu        
int main()        
{        
int ac,age,balance,pin,o,deposit,withdrawn, accountstatus=1,newpin,confirmpin, transaction=0,i, pin;        
float rate,time,interest,totalamount;
char ah[50],address[50],type[10];        
double number;        
int transactiontype[100];
int money[100];
printf("Enter account number:");        
scanf("%d",&ac);        
printf("\nEnter account holder name:");        
scanf(" %[^\n]",ah);        
printf("\nEnter Age:");        
scanf("%d",&age);        
printf("\nEnter mobile Number:");        
scanf("%lf",&number);        
printf("\nEnter  Address:");        
scanf(" %[^\n]",address );        
printf("\nEnter account type:");        
scanf(" %[^\n]",type);        
printf("\nInitial Balance:");        
scanf("%d",&balance);        
printf("\nEnter 4-digit pin:");        
scanf("%d",&pin);        
do
{
printf("ACCOUNT CREATED");        
printf("\n1.cureent Balance");
printf("\n2.Deposit Money");
printf("\n3.Withdrawn Money");
printf("\n4.Check Details");
printf("\n6.Transaction History");
printf("\n6.Delete account");
printf("\n7.Account status");
printf("\n8.Interest calculation");
printf("\n9.Change pin");
printf("\n10.Exit");
printf("\nEnter Option;");
scanf("%d",&o);
switch(o)  
{  
case 1:
{  
if(accountstatus==1)
{
printf("Check/current Balance:%d",balance);  
}
else
{
printf("account doesn't exist");
}
break;  
}  
case 2:  
{  
if(accountstatus==1)
{
printf("Deposit Money:");  
scanf("%d",&deposit);  
if(deposit>0)
{
if(transaction>=100)
{
printf("\nTransaction  history full");
}
else
{
money[transaction]=deposit;
transactiontype[transaction]=1;
transaction++;
balance=balance+deposit;
printf("Current Balance:%d",balance );
}
}
else 
{
printf("Invalid amount");
}
}
else
{
printf("account doesn't exist"); 
}
break;  
}  
case 3:  
{ 
if(accountstatus==1)
{
printf("Withdraw Money:");
scanf("%d",&withdrawn);
if(withdrawn<=0)
{
printf("Invalid amount");
}
else if(withdrawn>balance)
{
printf("Insufficient Balance");
}
else
{
if(transaction>=100)
{
printf("\nTransaction is full");
}
else
{
balance = balance - withdrawn;
money[transaction] = withdrawn; transactiontype[transaction] = 2;
transaction++;
printf("Current Balance: %d", balance);
}
}
}
else
{
 printf("Account doesn't exist");
}
break;
}
case 4:  
{  
printf("Check Details:");  
if(accountstatus==1)
{
printf("\nAccount Number:%d",ac);    
printf("\nName:%s",ah);      
printf("\nAge:%d",age);      
printf("\nNumber:%.0lf",number);        
printf("\nAddress:%s",address ); 
printf("\nType:%s",type);        
printf("\nBalance:%d",balance);   
}
else
{
printf("Account doesn't exist");
}
break;  
}  
case 5:  
{  
printf("\nTransaction history\n");
if(transaction==0)
{
printf("\nNo transaction available");
}
else
{
for(i=0;i<transaction;i++)
{
if(transactiontype[i]==1)
{
printf("Deposit:%d\n",money[i]);
}
else if(transactiontype[i]==2)
{
printf("Withdraw:%d\n",money[i]);
}
}
}
break;  
}  
case 6:  
{ 
int confirm;
printf("Are you sure you want to delete account ?(1.yes 0.No:");
scanf("%d",&confirm);
if(confirm==1)
{
accountstatus=0;
ac=0;
balance=0;
age=0;
deposit=0;
withdrawn=0;
number=0;
ah[0]=0;
address[0]=0;
type[0]=0;
pin=0;
printf("Account deletion successful");
}
else
{
printf ("account not deleted");
}
break;
}  
case 7:
{
printf("\nAccount status");
if(accountstatus==1)
{
printf("\nAccount Active");
}
else
{
printf("\nAccount Deleted");
}
break;
}
case 8:
{
if(accountstatus==1)
{
printf("\nEnter rate:");
scanf("%f",&rate);
printf("\nEnter time:");
scanf("%f",&time);
interest=(balance*rate*time)/100;
printf("\nInterest:%.2f",interest);
totalamount=balance+interest;
printf("\nTotal Amount:%.2f",totalamount );
}
else
{
printf("Account doesn't exist");
}
break;
}
case 9:
{
if(accountstatus==1)
{
printf("\nEnter new pin:");
scanf("%d",&newpin);
printf("\nConfirm New Pin:");
scanf("%d",&confirmpin);
if(newpin==confirmpin)
{
printf("\nPin changed Successfully");
pin=newpin;
printf("\nPlease login with New pin next time");
}
else 
{
printf("Pin doesn't match");
}
}
else
{
printf("\nAccount doesn't exist");
}
break;
}
case 10:
{
printf("\nThankyou fir using Bank Management System");
break;
}
default:
{
printf("wrong case enter");
break;
}
}
}
while(o!=10);
 return 0;        
}
     



