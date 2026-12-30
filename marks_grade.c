marks_grade.c:calculates the average of 5 subjects and prints the grade ,rejecting marks outside 0 to 100
#include<stdio.h>
int main(){
int arr[5];
int i;
for(i=0;i<5;i++){
printf("enter %d marks:\n",i+1);
scanf("%d",&arr[i]);
if(arr[i]<0){
printf("mark less than zero\n");
}
else if(arr[i]>100){
printf("marks greater than 100 enter valid number\n");
}
}
float average=(arr[0]+arr[1]+arr[2]+arr[3]+arr[4])/5.0;
if(average>=90&&average<100){
printf("o grade\n");}
else if(average>=80&&average<90){
printf("A+ grade\n");}
else if(average>=70&&average<80){
printf("A grade\n");}
else if(average>=60&&average<70){
printf("B grade\n");}
else{
printf("grade F\n");}
return 0;}
