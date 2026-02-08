#include <stdio.h>
int main() {
    int age;
printf("enter age:\n");
scanf("%d",&age);
    if (age<=10) 
        printf("baby.\n"); 
    else if(age>=11 && age<=18)
        printf("child.\n");
    else if(age>18 && age<=30)
        printf("youth.\n");
      else
        printf("matured citizen.\n");
      return 0;
    }