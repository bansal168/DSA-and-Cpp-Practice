#include<iostream>
using namespace std;
int main(){
   
/* for (int i=0; i <= 5; i++){
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        cout<<"\n";
    }
    return 0;*/
        
  /*  int n;
    cin>>n;
    for(int i=2;i<n;i++){
        if(n%i==0){
            cout<<"not prime";
            break;
        }
        else{
            cout<<"prime";
            break
        }
    }*/
  /* int n;int r=0;
   cin>>n;
   while(n!=0){
    
    r=r*10;
    r=r+n%10;
    n = n/10;


   }
   cout<<r;
   return 0; 
    
}*/
   
 /* int n;
   cin>>n;
   int r=1;
   for(int i =1;i<=n;i++){
    r =r*i;
    
   }
   cout<<r;
   return 0;
}*/ 
 /*int n;
 cin>>n;
 for(int i=0;i<=n;i++){
    if(i%2==0){
        cout<<"prime number";
        break;
    }
    else{
        cout<<"not prime";
    }
 }
   return 0;
}*/
/* int arr[5]={2,5,7,45,6};
  int r=INT_MIN;
  for(int i=0;i<5;i++){
    if(arr[i]>r)
    r=arr[i];
    
  }
  cout<<r;
  return 0;
}*/

/*int n;
cin>>n;
int arr[1000];
arr[0]=0;

arr[1]=1;
for(int i=2;i<n;i++){
    arr[i]=arr[i-1]+arr[i-2];
}
 cout<<arr[n-1];
return 0;
}*/
/*int i,j;
for(i=1;i<=5;i++){
    for(j=1;j<=5;j++){
        cout<<"*";
    }
    cout<<"\n";
}
return 0;
}*/

/*int i,j;
for(i=1;i<=5;i++){
    for(j=1;j<=5;j++){
        cout<<j;
    }
    cout<<"\n";
}
 cout<<endl;
}*/
int i,j;
for(i=1;i<=5;i++){
    for(j=5;j>=i;j--){
        cout<<j;
    }
    cout<<"\n";
}
 cout<<endl;
}
