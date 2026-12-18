#include<stdio.h>
//int main(){
    //if statement
    /*int package =36;
    if(package>10){
        printf("accepted");
    }
    return 0;
}*/
//if else statement
/*int n;
printf("enter the number");
scanf("%d",&n);
if(n%5==0){
    printf("divisible by 5");
}
else{
    printf("not divisible by 5");

}
return 0;
}*/
//else if statement
/*int n,m;
printf("enter the number");
scanf("%d",&n);
printf("enter the second number");
scanf("%d",&m);
if(n>m){
    printf("profit");
}
else if(m>n){
    printf("loss");

}
else{
    printf("no profit no loss");
}
return 0;
}*/
//if nested
/*int n;
printf("enter the number");
scanf("%d",&n);
if(n>0){
    if(n%2==0){
        printf("positive even");
    }
    else{
        printf("positive odd");
    }
}
else{
    printf("not positive");

}
return 0;
}*/
//switch statement
/*int n;
printf("enter the number");
scanf("%d",&n);
switch (n)
{
case 0:
    printf("rahul");
    break;

case 1:
printf("mohit");
break;
default:
printf("ram");
    break;
}
return 0;
}*/
//for loop
/*int n;
printf("enter the number");
scanf("%d",&n);
for(int i=1;i<=2*n-1;i=i+2){
    printf("%d",i);
}
return 0;
}*/
// while loop
/*int n,i=1;
printf("enter the number");
scanf("%d",&n);
while( i<=10){
     
    printf("%d\n",n*i);
    i++;
}
return 0;
}*/
//do while 
/*int n=10;
do{
    printf("abhi");
    n++;

}
while(n<10);
return 0;
}*/
//continue statement 
/*int n;
printf("enter the number");
scanf("%d",&n);
for(int i=n;i>0;i--){
    if(i==4){
        continue;
    }
    printf("%d\n",i);
}
return 0;
}*/
//pass by value 
/*int sum(int a,int b){
a=a+20;
b=b+5;
return a+b;
}
int main(){
    int a=10,b=35;
    int r;
    r=sum(a,b);
    printf("%d",r);
  }
return 0;
}*/
//pass by reference
/*void swap(int*a,int*b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
    return;
}
int main(){
    int a=9;
    int b=4;
    swap(&a,&b);
    printf("%d\n",a);
    printf("%d\n",b);
    return 0;
}*/
//recurrsion
/*void num(int n){
    if(n==0){
        return;
    }
    
    printf("%d\n",n);
    num(n-1);
    return;
}
int main(){
    int n;
    printf("enter the number");
    scanf("%d",&n);
    num(n);
    return 0;
}*/