# include <stdio.h>
int main(){
    int i,n,a,;
    scanf("%d %d",&n,&a);
    for(i=0;i<=10;i++){
    printf("%d*%d=%d\t",i,n,i*n);
    printf("%d*%d=%d\n",i,a,i*a);
}
    return 0;
}