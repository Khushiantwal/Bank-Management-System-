#include<stdio.h>
//Isme printf() pehla argument string maanta hai, number nahi. Isse error ya galat output aa sakta hai.
//Fgets ke sath & nahi lagta
//Or printf me fgers ki jagah s lagta h 
struct bank
{
int ac;
char name[50];
int age;
long long number;
char address[50];
char type[50];
int balance;
int pin;
int status;
};
int main()
{
struct bank b[100];
int i,n,o,deposit,withdrawn,transaction=0,newpin,confirmpin, account, pin,found=0,transferaccount,transferamount;
int money[100];
int transactiontype[100];
float rate,time,interest,totalamount;
int index;
printf("How many account do you want to create?:");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("\nEnter account number:");
scanf("%d",&b[i].ac);
printf("\nEnter account holder name:");
scanf(" %[^\n]",b[i].name);
printf("\nEnter Age:");
scanf("%d",&b[i].age);
printf("\nEnter number:");
scanf("%lld",&b[i].number);
printf("\nEnter address:");
scanf(" %[^\n]",b[i].address);
printf("\nEnter account type:");
scanf(" %[^\n]",b[i].type);
printf("\nEnter account balance:");
scanf("%d",&b[i].balance);
printf("\nEnter pin of account:");
scanf("%d",&b[i].pin);
printf("\n-------ACCOUNT%d DETAILS------\n",i+1);
printf("\nAccount number:%d",b[i].ac);
printf("\nName:%s",b[i].name);
printf("\nAge:%d",b[i].age);
printf("\nNumber:%lld",b[i].number);
printf("\nAddress:%s",b[i].address);
printf("\nAccount Type:%s",b[i].type);
printf("\nBalance:%d",b[i].balance);
printf("\nPin:%d",b[i].pin);
b[i].status=1;
}
printf("\nEnter account number index (0 to %d): ", n-1);
scanf("%d", &index);
if(index<0 || index>=n)
{
    printf("\nInvalid Account Index");
return 0;
}
do
{
printf("\nACCOUNT CREATED");        
printf("\n1.cureent Balance");
printf("\n2.Deposit Money");
printf("\n3.Withdrawn Money");
printf("\n4.Check Details");
printf("\n5.Transaction History");
printf("\n6.Delete account");
printf("\n7.Account status");
printf("\n8.Interest calculation");
printf("\n9.Change pin");
printf("\n10.Transfer Money");
printf("\n11.Login");
printf("\n12.Exit");
printf("\nEnter case:");
scanf("%d",&o);
switch(o)
{
case 1:
{
if(b[index].status==1)
{
printf("\nCurrent Balance:%d",b[index].balance);
}
else
{
printf("\nAccount Doesn't exit");
}
break;
}
case 2:
{
if(b[index].status==1)
{
printf("\nDeposit Money:");  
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
b[index].balance=b[index].balance+deposit;
printf("\nCurrent Balance:%d",b[index].balance );
}
}
else 
{
printf("\nInvalid amount");
}
}
else
{
printf("\naccount doesn't exist"); 
}
break;  
}  
case 3:  
{ 
if(b[index].status==1)
{
printf("\nWithdraw Money:");
scanf("%d",&withdrawn);
if(withdrawn<=0)
{
printf("\nInvalid amount");
}
else if(withdrawn>b[index].balance)
{
printf("\nInsufficient Balance");
}
else
{
if(transaction>=100)
{
printf("\nTransaction is full");
}
else
{
b[index].balance =b[index].balance - withdrawn;
money[transaction] = withdrawn; transactiontype[transaction] = 2;
transaction++;
printf("\nCurrent Balance: %d", b[index].balance);
}
}
}
else
{
 printf("\nAccount doesn't exist");
}
break;
}
case 4:  
{  
printf("\nCheck Details:");  
if(b[index].status==1)
{
printf("\nAccount Number:%d",b[index].ac);    
printf("\nName:%s",b[index].name);      
printf("\nAge:%d",b[index].age);      
printf("\nNumber:%lld",b[index].number);        
printf("\nAddress:%s",b[index].address ); 
printf("\nType:%s",b[index].type);        
printf("\nBalance:%d",b[index].balance);   
printf("\nPin:%d",b[index].pin);
}
else
{
printf("\nAccount doesn't exist");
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
printf("\nDeposit:%d\n",money[i]);
}
else if(transactiontype[i]==2)
{
printf("\nWithdraw:%d\n",money[i]);
}
}
}
break;  
}  
case 6:  
{ 
int confirm;
printf("\nAre you sure you want to delete account ?(1.yes 0.No:");
scanf("%d",&confirm);
if(confirm==1)
{
b[index].status=0;
b[index].ac=0;
b[index].balance=0;
b[index].age=0;
b[index].number=0;
b[index].name[0]=0;
b[index].address[0]=0;
b[index].type[0]=0;
b[index].pin=0;
printf("\nAccount deletion successful");
}
else
{
printf ("\naccount not deleted");
}
break;
}  
case 7:
{
printf("\nAccount status");
if(b[index].status==1)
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
if(b[index].status==1)
{
printf("\nEnter rate:");
scanf("%f",&rate);
printf("\nEnter time:");
scanf("%f",&time);
interest=(b[index].balance*rate*time)/100;
printf("\nInterest:%.2f",interest);
totalamount=b[index].balance+interest;
printf("\nTotal Amount:%.2f",totalamount );
}
else
{
printf("\nAccount doesn't exist");
}
break;
}
case 9:
{
if(b[index].status==1)
{
printf("\nEnter new pin:");
scanf("%d",&newpin);
printf("\nConfirm New Pin:");
scanf("%d",&confirmpin);
if(newpin==confirmpin)
{
printf("\nPin changed Successfully");
b[index].pin=newpin;
printf("\nPlease login with New pin next time");
}
else 
{
printf("\nPin doesn't match");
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
printf("\nEnter receiver account number:");
scanf("%d",&transferaccount);
printf("\nEnter transfer amount:");
scanf("%d",&transferamount);
found=0;
for(i=0;i<n;i++)
{
if(b[i].ac==transferaccount && b[i].status==1)
{
found=1;
if(transferamount<=0)
{
printf("\nInvalid amount");
}
else if(transferamount>b[index].balance)
{
printf("\nInsufficient Balance");
}
else
{
b[index].balance -= transferamount;
b[i].balance += transferamount;
printf("\nTransfer Successful");
printf("\nYour Current Balance: %d", b[index].balance);
}
break;
}
}
if(found==0)
{
printf("\nReceiver account not found");
}
break;
}
case 11:
{
printf("\nEnter account number:");
scanf("%d",&account);
printf("\nEnter pin of account:");
scanf("%d",&pin);
found=0;
for(i=0;i<n;i++)
{
if(account==b[i].ac&&pin==b[i].pin&&b[i].status==1)
{
printf("\nLogin successful");
index=i;
found=1;
break;
}
}
if(found==0)
{
printf("\npin doesn't find");
}
break;
}
case 12:
{
printf("\nThankyou for using Bank Management System");
break;
}
default:
{
printf("\nwrong case enter");
break;
}
}
}
while(o!=12);
return 0;
}
