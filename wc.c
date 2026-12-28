#include<stdio.h>
#include<ctype.h>
int main(int argc,char * argv[])
{
    //milestone-1: Read a file
    if(argc!=2)
    {
        printf("Usage: ./wc <filename>\n");
        return 1;

    }
    FILE* fp= fopen(argv[1],"rb");
    if(fp==NULL)
    {
        printf("could not open the file:khhud gye guru \n");
        return 1;
    }
int bytes=0;
int line=0;
int characters=0;
int ch;
while((ch=fgetc(fp))!=EOF)
{
    bytes++;
    if(ch =='\n')
    {
        line++;
    }
    if(ch==' ' || ch=='\n' || ch=='\t' ||ch=='\r' || ch=='\f' ||ch=='\v')
    {
        continue;
    }
    else{
        characters++;
    }
    // if(ch==' ' || ch=='\n' )

}

printf("the bytes read are %d",bytes);
printf("\n");
printf("the lines read are %d",line);
printf("\n");
printf("the number of characters are %d",characters);
printf("\n");

return 0;

}