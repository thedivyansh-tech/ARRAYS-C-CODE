#include <stdio.h>
#define size 5
int main ()
{
   int i ;
   int stud_marks[ size ];

   for ( i = 0; i < size; i++)
   {
    printf("Enter the marks of %d subject =",i+1);
  scanf("%d",&stud_marks[i]);
   }

   printf("\n data you entered");
    for ( i = 0; i < size; i++)
    {
        printf("\n value in index[%d] is %d",i,stud_marks[i]);
    }
    
   
return 0 ; 


}