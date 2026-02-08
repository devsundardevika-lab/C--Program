# include<stdio.h>
int main ()
{ 
FILE*fp;
fp= fopen ("bscct.txt","r");
   char line[1000];
  while(fgets(line,sizeof(line),fp) !=NULL){
   printf("%s",line);
  }
    fclose(fp);
 
return 0;

}