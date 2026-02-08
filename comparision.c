# include <stdio.h>
# include <stdlib.h>
# include <ctype.h>
int main ( int argc,char* argv[]){
    FILE * reader,*writer;
    char ch;
    int chars=0,words=0,lines=0,is_words=0;
    if (argc!=3){
        printf("usage:%s<reader><writer>\n",argv[0]);
        return 1;
    
    }
    reader= fopen(argv[1],"r");
    writer= fopen(argv[2],"w");
    if (reader==NULL||writer==NULL){
        printf("error while opening the file.\n");
        return 1;

     }
     while ((ch=fgetc (reader))!=EOF){
        chars++;
        if (ch=='\n'){
            lines++;
        }
        if (isspace(ch)){
            is_words=0;
        }
        else if (is_words==0){
            is_words=1;
            words++;
        }
     }
     fprintf(reader,"\n,\n total characters:%d\n",chars);
     
        fprintf(writer,"total words:%d\n",words);
        fprintf (writer,"total lines:%d\n",lines);
        fclose (reader);
        fclose(writer);
        printf("file copied successfully with statstify appeneded.\n");
        return 0;
    }