\\count_vowel.c:counts the vowels in a sentence\\
#include<stdio.h>
#include<string.h>
int countvowel(char arr[],int n){
    int i;
    int vowelcount=0;
    for(i=0;i<=n;i++){
    if(arr[i]=='a'||arr[i]=='e'||arr[i]=='i'||arr[i]=='o'||arr[i]=='u'||arr[i]=='A'||arr[i]=='E'||arr[i]=='O'||arr[i]=='U'||arr[i]=='I'){
        vowelcount+=1;
    }
        }
    return vowelcount;
}
int main(){
    int n;
    char arr[100];
    printf("enter a string:\n");
    scanf("%99[^\n]",arr);
     n=strlen(arr);
    printf("count of vowel in this string is:%d\n",countvowel(arr,n));
    return 0;
}
