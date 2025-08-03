 #include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
	int a,b,c;
	printf("Enter the  numbers\n");
	scanf("%d%d%d",&a,&b,&c);
	if(a>b&&a>c)
	printf("The largest number is %d",a);
		if(b>a&&b>c)
	printf("The largest number is %d",b);
	else
	printf("The largest number is %d",c);
	
	

	
getch();
return 0;

}
