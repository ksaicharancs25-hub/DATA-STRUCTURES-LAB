#include<stdio.h>
int main()
{
int HT[100],m,n,key,index,i;
printf("enter hash table size:");
scanf("%d",&m);
printf("enter number of employees:");
scanf("%d",&n);
if(m<=0||m>100||n>m||n<0)
{
printf("invalid size\n");
return 0;
}
for (i=0;i<m;i++)
HT[i]=-1;

for(i=0;i<n;i++)
{
printf("enter 4 digit employee key:");
scanf("%d",&key);
if(key<1000||key>9999)
{
printf("invalid key\n");
i--;
continue;
}
index=key%m;
while(HT[index]!=-1){
index=(index+1)%m;}
HT[index]=key;
}
printf("\n Address \t Employee Key\n");
for(i=0;i<m;i++)
{
if(HT[i]==-1)
printf("%02d  empty\n",i);
else
printf("%02d\t%d\n",i,HT[i]);
}
return 0;
}
