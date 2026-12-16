#include<stdio.h>
union student{
	char n[20];
	int marks;
};
main()
{
	union student s;
	printf("enter name\n");
	scanf("%s",&s.n);
	printf("%s\n",s.n);
	printf("enter marks\n");
	scanf("%d",&s.marks);
	printf("%d\n",s.marks);
	
}
