 #include<stdio.h>
 int main (void)
{
	int age;
	age = 25;
	printf("Taslim is my name");
	
		float height;
	height = 6.0;
	printf("\nI'm 6.0 feet tall");
	
	printf("\nHow old do you thing I'm?: ");
	scanf("%d",&age);
	if(age >= 0 && age <= 18)
		printf("\nThat's too young\nDon't stop keep guessing untill you get it right!!!");
	else if(age >= 20 && age <= 100)
		printf("\nThat's too old\nDon't stop keep guessing untill you get it right!!!");
	else if(age = 19 )	
		printf("\nBRAVO!\nPerfect, your right!");
	
return 0;
}
