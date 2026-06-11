#include<stdio.h>
int main(){
    char str[100];
    int i,j,length=0,flag=1;
    printf("Enter any string: ");
    scanf("%s",&str);

    for(i=0;str[i]!='\0';i++){
        length++;
    }
    for(i=0,j=length-1;i<length/2;i++,j--){
        if(str[j]!=str[i]){
            flag=0;
            break;
        }
    }
    if(flag==1)
        printf("The given string is a palindrome");
    else
        printf("The given string is not a palindrome",str);
    
}