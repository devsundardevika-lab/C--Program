 #include <stdio.h>
int main(){
    int i,n,a,b;
    scanf("%d %d %d",&n,&a,&b);


    for(i=0;i<=10;i++){
        if(i==b){
 continue;
}
    printf("%d*%d=%d\t",i,n,i*n);
    printf("%d*%d=%d\n",i,a,i*a);

    }
    return 0;
}