//print the last command -line argument
#include<stdio.h>
int main(int argc,char *argv[])
{
if(argc>1)
 printf("last argument=%s\n",argv[argc-1]);
else
 printf("no argument provided\n");
return 0;
}
