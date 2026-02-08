# include<stdio.h>
int main ()
{ 
FILE*fp;
fp= fopen ("bscct.txt","w");
    fprintf(fp,"my file\n my name\n this is  step for  write of file ");
    fclose(fp);
 
return 0;

} 