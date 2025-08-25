#include<stdio.h>
int main()
{
int monthsno;
while(1)
 {
  printf("\n#########################");


  
    printf("\nenter the months number: ");
    scanf("%d",&monthsno);
   switch(monthsno)
   {
      case 1:
      printf("january is 31 days");
      break;
     case 2:
      printf("feb is 28 days");
      break;
     case 3:
      printf("march is 31 days");
      break;
      case 4:
      printf("april is 30 days");
      break;
      case 5:
      printf("may is 31 days");
      break;
      case 6:
      printf("june is 30 days");
      break;
      case 7:
      printf("july is 31 days");
      break;
      case 8:
      printf("august is 30 days");
      break;
      case 9:
      printf("september is 31 days");
      break;
     case 10:
      printf("october is 30 days");
      break;
      case 11:
      printf("novemer is 31 days");
      break;
      case 12:
      printf("december is 30 days");
      break;
      default:
      printf("invalid");
   }
}
  return 0;
}