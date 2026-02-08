  # include <stdio.h>
  int main(){
    int charge;
    scanf("%d",&charge);
    switch (charge){
        case 100:
        printf("fully charged");break;
        case 50:
        printf("partially charged\n");break;
        case 10:
        printf("low charged\n");break;
        default:
        printf("invalid");break;

    }
    return 0;
  }