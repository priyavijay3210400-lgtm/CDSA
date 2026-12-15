#include<stdio.h>
int main()
{
   int n;
   scanf("%d",&n);
        if(n>90)
           printf("Grade A,pass");
        else if(n>75)
           printf("Grade B,pass");
        else if(n>50)
          printf("Grade C ,pass");
        else
          printf("Fail");
   return 0;
}

