#include<iostream>
using namespace std;
int bubble_short(int a[],int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(a[j]>a[i]){
            swap(a[j],a[i]);}
        }
    }
}
void counting_short(int a[],int b[] ,int k ,int n){
    int c[k+1] ;
     
for(int i=0;i<=k;i++){
      c[i]=0;
}
for(int j=0;j<n;j++){
c[a[j]]=c[a[j]]+1;
}
for(int l=1;l<=k;l++){
c[l]=c[l]+c[l-1];
}
for(int i=n-1;i>=0;i--){
    b[c[a[i]]-1]=a[i];
    c[a[i]]--;
}
}
int greatest(int a[], int n){
    int max=a[0];
for(int i=0;i<n;i++){
    if(a[i]>max){
        max=a[i];
    }
}
return max;
}
void insertion_short(int a[],int n){
     for(int i=1;i<n;i++){
         int crr=a[i];
         int prev=i-1;
         while(prev>=0 && a[prev]>crr){
            a[prev+1]=a[prev];
            prev--;
         }
         a[prev+1]=crr;
     }
}
void merge( int a[],int p,int q,int r){
    int n1=q-p+1;
    int n2=r-q;
    int L[n1+1];
    int R[n2+1];
    for(int i=0;i<n1;i++){
        L[i]=a[p+i];
    }
    for(int j=0;j<n2;j++){
        R[j]=a[q+1+j];
    }
    L[n1]=1000000;
    R[n2]=1000000;
    int i=0;
    int j=0;
    for(int k=p;k<=r;k++){
        if(L[i]<=R[j]){
            a[k]=L[i];
            i++;
        }
        else{
            a[k]=R[j];
            j++;
        }
    }
 }
void merge_short(int a[],int p,int r){
 if(p<r){
    int q=(p+r)/2;
    merge_short(a,p,q);
    merge_short(a,q+1,r);
    merge(a,p,q,r);
 }
}
int quick(int a[],int lb,int ub){
    int pivot=a[ub];
    int p=lb;
    int r=ub;
    while(p<r){
        while ( a[p]<pivot)
        {
            p++;
        }
        while ( a[r]>pivot)
        {
            r++;
        }
        if(p<r){
            swap(a[p],a[r]);}
        else{
            swap(a[ub],a[r]);
        }

       return r; 
        
    }
     
    
}
 void quick_short (int a[],int lb,int ub){
    if(lb<ub){
        int loc=quick(a,lb,ub);
        quick_short(a,lb,loc-1);
        quick_short(a,loc+1,ub);
    }
}
void redix_short(int a[],int d,int b[],int k,int n){
    for(int i=1;i<=d;i++){
        counting_short(a,b,k,n);
    }
}
 int countdigit(int x){
    int d=0;
    while ( x!=0)
    {
         x=x/10;
         d++;
    }
    return d;
}
void slection_short(int a[],int n){
    for(int i=0;i<n;i++){
        int minidx=i;
        for(int j=i+1;j<n;j++){
            if(a[j]<a[minidx]){
                minidx=j;
            
            }
        }
        swap(a[i],a[minidx]);
    }
}
void print(int a[],int n){
    for(int i=0;i<n;i++){
        cout<<a[i] ;
        cout<<",";
    }
}
int main(){
    int n ;
    cout<<"enter the no of element of array";
    cin>>n;
    int a[n],b[n];
    cout<<"enter elements of array";
    for(int i=0;i<n;i++){
       cin>>a[i];
    }
    int x;
    int c;
    cout<<"choose a shorting algo:- \n "<<"1->bubble short \n 2-> slection short \n 3-> insertion short \n 4-> merge short \n 5->counting short \n 6-> redix short \n 7-> quick short"<<endl;
    cin>>c; 
    if(c==1){
         bubble_short(a,n);
    cout<<"the shorted array is:->";
    print(a,n);
    }
    else if(c==2){
         slection_short(a,n);
    cout<<"the shorted array is:->";
    print(a,n);
    }
    else if(c==3){
         insertion_short(a,n);
    cout<<"the shorted array is:->";
    print(a,n);
    }
    else if(c==4){
        int f=0;
    merge_short(a,f,n-1);
    cout<<"the shorted array is:->";
    print(a,n);
    }
    else if(c==5){
        int x= greatest(a,n);
    counting_short(a,b,x,n);
    cout<<"the shorted array is:->";
    print(b,n);
    }
    else if(c==6){
         int x= greatest(a,n);
    int no=a[0];
    int d=countdigit(no);
     redix_short(a,d,b,x,n);
    cout<<"the shorted array is:->";
    print(b,n);
    }
    else if(c==7){
    int f=0;
    quick_short(a,f,n-1);
    cout<<"the shorted array is:->";
    print(a,n);
    }
}