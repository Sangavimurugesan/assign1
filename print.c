//print only the first command -line argument
#include<stdio.h>
int main(int argc ,char *argv[])
{
if(argc >1)
 printf("first argument=%s\n",argv[1]);
else
 printf("no argument provided\n");
return 0;
}
