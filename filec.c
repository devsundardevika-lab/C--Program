# include<stdio.h>
int main ()
{ 
FILE*fp;
fp= fopen ("bscct.txt","w");
    if(fp==NULL)
    {
        printf("file not created");
} 
        else
        {
        printf("file created");
        }
    fclose(fp);
 
return 0;

}