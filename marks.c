#include<stdio.h>
int main(){
 int marks;
  printf("Enter your marks:");
  scanf("%d",&marks);
  if(marks  <0 || marks >100){
    printf("Invalid Input");
  
   } else if(marks>75){
        printf("Grade A");

        
   }else if(marks>65){
          printf("Grade B");
        
        } else if(marks>55){
          printf("Grade C");

        
         } else if(marks<45){
          printf("Grade D");

        
        } else if(marks>35){
          printf(" Grade S");  

        }  else{
            printf("Grade F");
          
        
    }
    return 0;
}
  
   

  
