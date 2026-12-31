// Shows the number of days in a given month and year//
//Fix swapped February day messages//
#include<stdio.h>
int main(){
int month;
int year;
printf("enter month(1-12):");
scanf("%d",&month);
printf("enter the year:");
scanf("%d",&year);
switch(month){
case 1:case 3:case 5:case 7:case 9:case 11:
printf("number of days is :31");
break;
case 4:case 6:case 8:case 10:case 12:
printf("number of days:30");
break;
case 2:
if((year%4==0)&&(year%100!=0)||(year%400==0)){
printf("leap year that is 28 days in this month");
}
else{
printf("not a leap year that is 29 days");}
break;}
return 0;
}
