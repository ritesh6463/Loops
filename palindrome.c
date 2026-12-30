#include<stdio.h>
int main()
{
    int n,b,rev=0,rem;
    printf("Enter the number: ");  
    scanf("%d",&n);
    b=n;    
    while(n!=0)
    {
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    }
    if(b==rev)
    {
        printf("The number is a palindrome.");
    }
    else
    {
        printf("The number is not a palindrome.");
    }
    return 0;
}