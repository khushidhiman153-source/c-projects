//mini student details app

#include<stdio.h>

struct student {
	int roll ;
	char name[50];
    int marks[6];
};

int main()
{     int n ;
float maxavg = 0.0;
      printf("enter the number of students :     \n");
     scanf("%d", &n);
     
   	struct student s[n];
     	
      for(int i = 0 ; i< n ; i++)
     { do {
      printf("enter the roll number : \n");
   	scanf("%d" , &s[i].roll);
       
      printf("enter the name : \n");
      scanf("%49s" , s[i].name);
      
     }
       while(s[
     
     for(int j = 0 ; j < 6 ; j++){
     	do{
     	printf("enter the marks of the subjects : \n");
     	scanf("%d", &s[i].marks[j]);
     	
     if(s[i].marks[j]>100 || s[i].marks[j]<0){
     	printf("please enter valid marks\n");
     }
     }
     while(s[i].marks[j]>100 || s[i].marks[j]<0);
     
     }
     int sum= 0;
     int percent;
     float avg ;
     
     for(int j= 0 ; j<6 ; j++){
     	sum = sum + s[i].marks[j];
     }
     avg = sum/6.0;
     percent =(sum*100)/600;
     
     printf("%.2f is the average marks\n", avg);
     printf("%d is the percentage\n", percent);
   
   for(int i = 0 ; i<n ; i++){
   	if(avg >maxavg){
   		maxavg = avg ;
   	}
   }
     }
   printf("%.2f is maximum marks\n" , maxavg );
     
   int search , found = 0;
   int k= 0 ;
   printf("enter the roll number to find : \n");
   scanf("%d" ,&search);
   
   for(int i = 0 ; i<n ; i++){
   	if(s[i].roll == search){
   		found = 1;
   		k++;
   		break ;
   	}
   }
   if(found == 0){
   	printf("not found");
   }
   else{
   	printf(" found at %d" , k+1);
   }
return 0;
}
