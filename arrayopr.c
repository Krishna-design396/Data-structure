//WAP TO PERFORM ARRAY OPERATIONS INSERTION,DELETION,SEARCHING,SORTING,DISPLAY

#include<stdio.h>
#include<stdlib.h>

void insert();
void delete();
void sort();
void search();
void display();

int arr[50];
int num,n;
int main()
{
printf("enter the no of elements");
scanf("%d",&num);
printf("enter the elements");
for(int i=0;i<num;i++)
 scanf("%d",&arr[i]);
printf("elements are:");
for(int i=0;i<num;i++)
 printf("%d\n",arr[i]);

while(1)
{
 printf("1.INSERT \n");
  printf("2. DELETE \n");
  printf("3. SEARCH \n");
  printf("4. SORT \n");
  printf("5. DISPLAY \n");
  printf("ENTER THE OPTION :");
  scanf("%d",&n);
  switch(n)
  {
   case 1 :insert();
           break;
   case 2 :delete();
           break;
   case 3 :search();
           break;
   case 4 :sort();
           break;
   case 5 :display();
           break;
   case 6 :exit(0);
           break;
   default:printf("invalid option\n");
           break;
  }
}
return 0;
}

void insert()
{
 int number;
 printf("enter the number to be insert :\n");
 scanf("%d",&number);
 arr[num]=number;
 num=num+1;
 printf("Array elements are:\n");
 for(int i=0;i<num;i++)
  printf("%d\n",arr[i]);
}

void delete()
{
 int i,j,del;
 if(num>0)
 {
  printf("enter the index of the element33 to be deleted :\n");
  scanf("%d",&del);
  for(j=del;j<num;j++)
   arr[j]=arr[j+1];
  num=num-1;
 }
 else
 {
  printf("array is empty\n");
 }
 printf("Array elements are:\n");
 for(int i=0;i<num;i++)
  printf("%d\n",arr[i]);
}

void search()
{
 int num,search,found,i;
 printf("enter the number to be search :\n");
 scanf("%d",&search);
 found=0;
 for(i=0;i<num;i++)
 {
  if(arr[i]==search)
  {
   found=1;
   break;
  }
 }
 if(found==1)
  printf("\n %d is found at position %d \n",search,i+1);
else
 printf("\n %d is not found at position \n",search);
}

void sort()
{
 int i,a,j;
 for(i=0;i<num;i++)
 {
  for(j=j+1;j<num;j++)
  {
   if(arr[i]>arr[j])
   {
    a=arr[i];
    arr[i]=arr[j];
    arr[j]=a;
   }
  }
 }
 printf("The number arranged in ascending order is given below \n");
 for(i=0;i<num;i++)
  printf("%d\n",arr[i]);
}

void display()
{
 int i;
 printf("the arrayy element are:");
 for(int i=0;i<num;i++)\
 printf("%d\n",arr[i]);
}
