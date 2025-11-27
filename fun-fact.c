#include<stdio.h>
int main()
{
	int n,ans;
	printf("enter any number:");
	scanf("%d",&n);
	ans=fact(n);
	printf("%d",ans);
}
fact(int n)
{
	int i=1,f=1;
	while(i<=n)
	{
		f=f*i;
		i++;
	}
	return f;
	
}